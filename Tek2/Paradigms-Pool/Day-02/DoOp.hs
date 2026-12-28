{-
-- EPITECH PROJECT, 2024
-- POOLDAY2
-- File description:
-- POOLDAY3
-}

import Control.Monad
import System.Environment (getArgs)
import System.Exit (exitWith, ExitCode (ExitFailure))

myElem :: Eq a => a -> [a] -> Bool
myElem _ [] = False
myElem a (b:c)
    | a == b = True
    | otherwise = myElem a c

safeDiv :: Int -> Int -> Maybe Int
safeDiv _ 0 = Nothing
safeDiv a b = Just (div a b)

myIsNeg :: Int -> Bool
myIsNeg a
    | a < 0 = True
    | otherwise = False

safeNth :: [a] -> Int -> Maybe a
safeNth (a:_) 0 = Just a
safeNth (a:b) c
    | myIsNeg c = Nothing
    | c > length b = Nothing
    | otherwise = safeNth b (c - 1)

safeSucc :: Maybe Int -> Maybe Int
safeSucc (Nothing) = Nothing
safeSucc (Just a) = Just (a + 1)

myLookup :: Eq a => a -> [(a , b)] -> Maybe b
myLookup _ [] = Nothing
myLookup a ((b, c):d)
    | a == b = Just c
    | otherwise = myLookup a d

maybeDo :: (a -> b -> c) -> Maybe a -> Maybe b -> Maybe c
maybeDo _ _ (Nothing) = Nothing
maybeDo _ (Nothing) _ = Nothing
maybeDo f (Just a) (Just b) = Just (f a b)

isInteger :: [Char] -> Bool
isInteger [] = True
isInteger ('-':a) = isInteger a
isInteger (a:b)
    | a >= '0' && a <= '9' = isInteger b
    | otherwise = False

readInt :: [Char] -> Maybe Int
readInt [] = Nothing
readInt a
    | isInteger a = Just (read a)
    | otherwise = Nothing

getLineLength :: IO Int
getLineLength = do
    a <- getLine
    return (length a)

printAndGetLength :: String -> IO Int
printAndGetLength a =
    putStrLn a >>
    return (length a)

concatLines :: Int -> IO String
concatLines a = do
    b <- replicateM a getLine
    return (concat b)

getInt :: IO (Maybe Int)
getInt = do
    a <- getLine
    return (readInt a)

pbLine :: Int -> Char -> Char -> [Char]
pbLine 0 b c = b:[]
pbLine a b c = c:(pbLine (a - 1) b c)

printBox :: Int -> IO ()
printBox 1 = putStrLn ("++")
printBox a
    | a <= 0 = return ()
    | otherwise =
        putStrLn ('+':(pbLine (a * 2 - 2) '+' '-')) >>
        replicateM_ (a - 2) (putStrLn ('|':(pbLine (a * 2 - 2) '|' ' '))) >>
        putStrLn ('+':(pbLine (a * 2 - 2) '+' '-'))

doOp :: Maybe Int -> String -> Maybe Int -> IO ()
doOp (Just a) "/" (Just 0) = exitWith (ExitFailure 84)
doOp (Just a) "%" (Just 0) = exitWith (ExitFailure 84)
doOp (Just a) "+" (Just b) = print (a + b)
doOp (Just a) "-" (Just b) = print (a - b)
doOp (Just a) "*" (Just b) = print (a * b)
doOp (Just a) "/" (Just b) = print (div a b)
doOp (Just a) "%" (Just b) = print (mod a b)
doOp _ _ _ = exitWith (ExitFailure 84)

main :: IO ()
main = do
    a <- getArgs
    case a of
        [a, o, b] -> (doOp (readInt a) o (readInt b))
        _ -> exitWith (ExitFailure 84)