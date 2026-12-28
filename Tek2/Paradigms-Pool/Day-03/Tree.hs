{-
-- EPITECH PROJECT, 2024
-- POOLDAY3
-- File description:
-- TREE.HS
-}

data Tree a = Empty | Node (Tree a) a (Tree a) deriving Show

addInTree :: Ord a => a -> Tree a -> Tree a
addInTree a Empty = Node Empty a Empty
addInTree a (Node branchL b branchR)
    | a < b = Node (addInTree a branchL) b branchR
    | otherwise = Node branchL b (addInTree a branchR)

instance Functor Tree where
    fmap _ Empty = Empty
    fmap a (Node l b r) = Node (fmap a l) (a b) (fmap a r)

listToTree :: Ord a => [a] -> Tree a
listToTree [] = Empty
listToTree (a:b) = (addInTree a (listToTree b))

treeToList :: Ord a => Tree a -> [a]
treeToList Empty = []
treeToList (Node l a r) = ((treeToList (l)) ++ a:[] ++ (treeToList (r)))

treeSort :: Ord a => [a] -> [a]
treeSort a = (treeToList (listToTree a))

instance Foldable Tree where
    foldr _ a Empty = a
    foldr f a (Node l b r) = (foldr f ((f b) (foldr f a r)) l)