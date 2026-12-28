{-
-- EPITECH PROJECT, 2024
-- POOLDAY3
-- File description:
-- GAME.HS
-}

data Item = Sword | Bow | MagicWand deriving (Eq)
data Mob = Mummy | Skeleton Item | Witch (Maybe Item) deriving (Eq)

instance Show Item where
    show Sword = "sword"
    show Bow = "bow"
    show MagicWand = "magic wand"

instance Show Mob where
    show (Mummy) = "mummy"
    show (Skeleton Bow) = "doomed archer"
    show (Skeleton Sword) = "dead knight"
    show (Skeleton item) = "skeleton holding a " ++ (show (item))
    show (Witch (Nothing)) = "witch"
    show (Witch (Just MagicWand)) = "sorceress"
    show (Witch (Just item)) = "witch holding a " ++ (show (item))

instance HasItem Mob where
    getItem (Skeleton Sword) = Just Sword
    getItem (Skeleton Bow) = Just Bow
    getItem (Witch (Just MagicWand)) = Just MagicWand
    getItem (Witch Nothing) = Nothing
    hasItem (Mummy) = False
    hasItem (Skeleton _) = True
    hasItem (Witch Nothing) = False
    hasItem (Witch _) = True

class HasItem a where
    getItem :: a -> Maybe Item
    hasItem :: a -> Bool

createMummy :: Mob
createMummy = (Mummy)

createArcher :: Mob
createArcher = (Skeleton Bow)

createKnight :: Mob
createKnight = (Skeleton Sword)

createWitch :: Mob
createWitch = (Witch Nothing)

createSorceress :: Mob
createSorceress = (Witch (Just MagicWand))

create :: String -> Maybe Mob
create "mummy" = Just (createMummy)
create "doomed archer" = Just (createArcher)
create "dead knight" = Just (createKnight)
create "witch" = Just (createWitch)
create "sorceress" = Just (createSorceress)
create _ = Nothing

equip :: Item -> Mob -> Maybe Mob
equip item (Skeleton _) = Just (Skeleton item)
equip item (Witch _) = Just (Witch (Just item))
equip _ _ = Nothing