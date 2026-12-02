"""Data Structures Final Group Project: Trees and Traversals.

Group members:
    Yang Gurung       20253698 
    Shova Bohara      20244155
    Aayusha Bardewa   20253665
    Looniva Manandhar 20253724
    Nisha Khatri      20244217
    Mubina            20253721

Run from this folder: python3 main.py
"""

from node import Node
from traversals import preorder, inorder, postorder, bfs
from bst_operations import count_nodes, bst_insert, bst_search, bst_delete


def build_example_tree():
    """Build the A-G example shown in the presentation."""
    root = Node("A")
    root.left = Node("B")
    root.right = Node("C")
    root.left.left = Node("D")
    root.left.right = Node("E")
    root.right.left = Node("F")
    root.right.right = Node("G")
    return root


def main():
    print("=== TREE TRAVERSALS (A-G) ===")
    root = build_example_tree()
    print("Preorder  (Root-Left-Right): ", end="")
    preorder(root)
    print()
    print("Inorder   (Left-Root-Right): ", end="")
    inorder(root)
    print()
    print("Postorder (Left-Right-Root): ", end="")
    postorder(root)
    print()
    print("BFS       (Level-order):    ", end="")
    bfs(root)
    print()
    print("Total nodes:", count_nodes(root))

    print("\n=== BINARY SEARCH TREE OPERATIONS ===")
    bst_root = None
    for number in [10, 5, 15, 2, 7, 12, 20]:
        bst_root = bst_insert(bst_root, number)

    print("BST values in sorted order: ", end="")
    inorder(bst_root)
    print()
    print("Search for 7:", "Found" if bst_search(bst_root, 7) else "Not found")
    print("Search for 99:", "Found" if bst_search(bst_root, 99) else "Not found")
    print("Total BST nodes:", count_nodes(bst_root))

    for number, label in [(2, "leaf"), (5, "one child"), (15, "two children")]:
        bst_root = bst_delete(bst_root, number)
        print(f"After deleting {number} ({label}): ", end="")
        inorder(bst_root)
        print()


if __name__ == "__main__":
    main()
