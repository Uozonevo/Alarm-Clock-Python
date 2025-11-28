class Menu:
    

    # Base class function
    def __init__(self, options):
        self.options = options

    # Function to display Menu options (To Be Revamped)
    def display(self):
        print("Menu:")
        for i, option in enumerate(self.options, 1):
            print(f"{i}. {option}")

    # Function to make a choice within the menu
    def get_choice(self):
        try:
            choice = int(input("Enter your choice: "))
            if 1 <= choice <= len(self.options):
                return choice
            else: 
                print("Invalid Choice")
                return None
        except ValueError:
            print("Please enter a number")
            return None
        
    # Function to add menu items
    def add_to_menu(self, option):
        self.options.append(option)
        print(f"Added '{option}' to the menu.") # Adds to menu choice instead of menu list
        
# Example usage
if __name__ == "__main__":
    menu = Menu(["Add item", "View item", 
                 "Remove item", "Exit"])
    while True:
        menu.display()
        choice = menu.get_choice()
        if choice == 1:
            new_item = input("Enter item to add: ")
            menu.add_to_menu(new_item)
        if choice == 4:
            print("Exiting program.")
            break
        elif choice:
            print(f"You selected option {choice}: {menu.options[choice-1]}")
