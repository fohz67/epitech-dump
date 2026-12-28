{-
-- EPITECH PROJECT, 2022
-- Wolframe
-- File description:
-- Main.hs
-}

import System.Environment
import System.Exit
import Text.Read
import Data.Maybe

rule30 :: String -> String -> String
rule30 ('*':'*':'*':rest) line = rule30 ('*':'*':rest) (line ++ " ")
rule30 ('*':'*':' ':rest) line = rule30 ('*':' ':rest) (line ++ " ")
rule30 ('*':' ':'*':rest) line = rule30 (' ':'*':rest) (line ++ " ")
rule30 ('*':' ':' ':rest) line = rule30 (' ':' ':rest) (line ++ "*")
rule30 (' ':'*':'*':rest) line = rule30 ('*':'*':rest) (line ++ "*")
rule30 (' ':'*':' ':rest) line = rule30 ('*':' ':rest) (line ++ "*")
rule30 (' ':' ':'*':rest) line = rule30 (' ':'*':rest) (line ++ "*")
rule30 (' ':' ':' ':rest) line = rule30 (' ':' ':rest) (line ++ " ")
rule30 _ line = line ++ "  "

rule90 :: String -> String -> String
rule90 ('*':'*':'*':rest) line = rule90 ('*':'*':rest) (line ++ " ")
rule90 ('*':'*':' ':rest) line = rule90 ('*':' ':rest) (line ++ "*")
rule90 ('*':' ':'*':rest) line = rule90 (' ':'*':rest) (line ++ " ")
rule90 ('*':' ':' ':rest) line = rule90 (' ':' ':rest) (line ++ "*")
rule90 (' ':'*':'*':rest) line = rule90 ('*':'*':rest) (line ++ "*")
rule90 (' ':'*':' ':rest) line = rule90 ('*':' ':rest) (line ++ " ")
rule90 (' ':' ':'*':rest) line = rule90 (' ':'*':rest) (line ++ "*")
rule90 (' ':' ':' ':rest) line = rule90 (' ':' ':rest) (line ++ " ")
rule90 _ line = line ++ "  "

rule110 :: String -> String -> String
rule110 ('*':'*':'*':rest) line = rule110 ('*':'*':rest) (line ++ " ")
rule110 ('*':'*':' ':rest) line = rule110 ('*':' ':rest) (line ++ "*")
rule110 ('*':' ':'*':rest) line = rule110 (' ':'*':rest) (line ++ "*")
rule110 ('*':' ':' ':rest) line = rule110 (' ':' ':rest) (line ++ " ")
rule110 (' ':'*':'*':rest) line = rule110 ('*':'*':rest) (line ++ "*")
rule110 (' ':'*':' ':rest) line = rule110 ('*':' ':rest) (line ++ "*")
rule110 (' ':' ':'*':rest) line = rule110 (' ':'*':rest) (line ++ "*")
rule110 (' ':' ':' ':rest) line = rule110 (' ':' ':rest) (line ++ " ")
rule110 _ line = line ++ "  "

data Config = Config
    { r :: Maybe Int
    , s :: Int
    , l :: Maybe Int
    , w :: Int
    , m :: Int
    } deriving (Show)

defaultConfig :: Config
defaultConfig = Config
    { r = Nothing
    , s = 0
    , l = Nothing
    , w = 80
    , m = 0
    }

configToIntList :: Config -> [Int]
configToIntList config = 
    [ fromMaybe (-1) (r config)
    , s config
    , fromMaybe (-1) (l config)
    , w config
    , m config
    ]

startLine :: Int -> Int -> String -> String
startLine _ 0 line = line
startLine rule start line = 
    startLine rule (start - 1) (generate rule line)

resizeLine :: String -> Int -> String
resizeLine line 0 = line
resizeLine line off
    | off < 0 = resizeLine (tail line) (off + 1)
    | otherwise = resizeLine (" " ++ line) (off - 1)

printLine :: String -> Int -> Int -> IO ()
printLine line window move =
    let offset = window `div` 2 - length line `div` 2
        resizedLine = resizeLine (reverse (resizeLine (reverse line) offset))
        resizedMove = moveResize (resizedLine offset) move 
    in putStrLn (init resizedMove)

cutLine :: String -> Int -> String
cutLine line 0 = line
cutLine line move = cutLine (init line) (move - 1)

moveLine :: String -> Int -> String
moveLine line 0 = line
moveLine line move = moveLine (line ++ " ") (move - 1)

moveResize :: String -> Int -> String
moveResize line 0 = line
moveResize line move 
    | move < 0 = reverse (cutLine (reverse line) (-move - 1))
    | move > 0 = reverse (moveLine (reverse line) (move - 1))
    | otherwise = line

generate :: Int -> String -> String
generate 30 line = rule30 line "  "
generate 90 line = rule90 line "  "
generate 110 line = rule110 line "  "
generate _ _ = " "

display :: [Int] -> Int -> Int -> String -> IO ()
display _ _ 0 _ = return ()
display options rule count line
    | rule `elem` [30, 90, 110] =
        printLine line (options !! 3) (options !! 4) >>
        display options rule (count - 1) (generate rule line)
    | otherwise = putStrLn "Error: Unsupported rule" >>
        exitWith (ExitFailure 84)

parseArgs :: [String] -> Config -> Either String Config
parseArgs [] config = Right config
parseArgs ("--rule":value:rest) config =
    case readMaybe value of
        Just n -> parseArgs rest config { r = Just n }
        Nothing -> Left "Error: Value following --rule must be a number"
parseArgs ("--start":value:rest) config =
    case readMaybe value of
        Just n -> parseArgs rest config { s = n }
        Nothing -> Left "Error: Value following --start must be a number"
parseArgs ("--window":value:rest) config =
    case readMaybe value of
        Just n -> parseArgs rest config { w = n }
        Nothing -> Left "Error: Value following --window must be a number"
parseArgs ("--lines":value:rest) config =
    case readMaybe value of
        Just n -> parseArgs rest config { l = Just n }
        Nothing -> Left "Error: Value following --lines must be a number"
parseArgs ("--move":value:rest) config =
    case readMaybe value of
        Just n -> parseArgs rest config { m = n }
        Nothing -> Left "Error: Value following --move must be a number"
parseArgs (_:_) _ = Left "Error: Unexpected argument"


main :: IO ()
main = do
    args <- getArgs
    config <- handleArguments args
    checkMandatoryRule config
    processConfig config

handleArguments :: [String] -> IO Config
handleArguments args = case parseArgs args defaultConfig of
    Left err -> putStrLn err >> exitWith (ExitFailure 84)
    Right config -> return config

checkMandatoryRule :: Config -> IO ()
checkMandatoryRule config = case r config of
    Nothing -> putStrLn "Error: --rule needed" >> exitWith (ExitFailure 84)
    Just _ -> return ()

processConfig :: Config -> IO ()
processConfig config =
    let list = configToIntList config
        first = startLine (head list) (list !! 1) "  *  "
    in display list (head list) (list !! 2) first