{-
-- EPITECH PROJECT, 2024
-- POOLDAY1
-- File description:
-- POOLDAY1
-}

mySucc :: Int -> Int
mySucc n = n + 1

myIsNeg :: Int -> Bool
myIsNeg n
    | n < 0 = True
    | otherwise = False

myAbs :: Int -> Int
myAbs n
    | n < 0 = n * (-1)
    | otherwise = n

myMin :: Int -> Int -> Int
myMin a b 
    | a < b = a
    | otherwise = b

myMax :: Int -> Int -> Int
myMax a b 
    | a < b = b
    | otherwise = a

myTuple :: a -> b -> (a, b)
myTuple a b = (a, b)

myTruple :: a -> b -> c -> (a, b, c)
myTruple a b c = (a, b, c)

myFst :: (a, b) -> a
myFst (a, b) = a

mySnd :: (a, b) -> b
mySnd (a, b) = b

mySwap :: (a, b) -> (b, a)
mySwap (a, b) = (b, a)

myHead :: [a] -> a
myHead (a:_) = a
myHead [] = error "empty list"

myTail :: [a] -> [a]
myTail (_:a) = a
myTail [] = error "empty list"

myLength :: [a] -> Int
myLength [] = 0
myLength (a:b) = 1 + myLength b

myNth :: [a] -> Int -> a
myNth (a:b) 0 = a
myNth (a:b) n
    | myIsNeg n = error "negative argument"
    | n > myLength b = error "too large argument"
    | otherwise = myNth b (n - 1)

myTake :: Int -> [a] -> [a]
myTake 0 (a:b) = a:b
myTake 1 (a:b) = a:[]
myTake n (a:b)
    | myIsNeg n = error "negative argument"
    | n > myLength b = a:b
    | otherwise = a:myTake (n - 1) b

myDrop :: Int -> [a] -> [a]
myDrop 0 (a:b) = a:b
myDrop n (a:b)
    | myIsNeg n = error "negative argument"
    | n > myLength b = []
    | otherwise = myDrop (n - 1) b

myAppend :: [a] -> [a] -> [a]
myAppend [] a = a
myAppend (a:b) c = a:myAppend b c

myReverse :: [a] -> [a]
myReverse [] = []
myReverse (a:b) = myAppend (myReverse b) [a]

myInit :: [a] -> [a]
myInit [] = error "empty list"
myInit (a:b)
    | myLength b == 0 = []
    | myLength b == 1 = a:[]
    | otherwise = a:myInit b

myLast :: [a] -> a
myLast [] = error "empty list"
myLast (a:b)
    | myLength b == 0 = a
    | otherwise = myLast b

myZip :: [a] -> [b] -> [(a , b)]
myZip (a:b) (c:d) = myTuple a c:myZip b d
myZip _ _ = []

myUnzip :: [(a, b)] -> ([a], [b])
myUnzip [] = ([], [])
myUnzip ((a, b):c) = ((a:myFst (myUnzip c)), (b:mySnd (myUnzip c)))

myMap :: (a -> b) -> [a] -> [b]
myMap f [] = []
myMap f (a:b) = f a:myMap f b

myFilter :: (a -> Bool) -> [a] -> [a]
myFilter f [] = []
myFilter f (a:b)
    | f a == True = a:myFilter f b
    | otherwise = myFilter f b

myRevFilter :: (a -> Bool) -> [a] -> [a]
myRevFilter f [] = []
myRevFilter f (a:b)
    | f a == False = a:myRevFilter f b
    | otherwise = myRevFilter f b

myFoldl :: (b -> a -> b) -> b -> [a] -> b
myFoldl _ a [] = a
myFoldl f a (b:c) = myFoldl f (f a b) c

myFoldr :: (a -> b -> b) -> b -> [a] -> b
myFoldr _ a [] = a
myFoldr f a (b:c) = f b (myFoldr f a c)

myPartition :: (a -> Bool) -> [a] -> ([a] , [a])
myPartition _ [] = ([], [])
myPartition f a = (myFilter f a, myRevFilter f a)
