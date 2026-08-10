# 🍽️ BetterGrab C++ Project

## 📖 Project Overview

BetterGrab is a simple console-based C++ ordering system that simulates a food and beverage ordering experience for multiple shops. The program lets users enter their details, browse menus from different stores, place orders, and generate a summary receipt at the end.

The project now uses a dedicated data folder to keep all text-based menu files and the generated order summary organized in one place.

This project was created as a straightforward coursework assignment to practice fundamental C++ programming concepts such as file handling, arrays, structs, loops, conditionals, and interactive console input.

## ✨ Key Features

- Collects customer name and student ID
- Supports ordering from three shop menus:
  - Zus Coffee
  - Mixue
  - Ayam Gepuk PG
- Reads menu items from text files for each shop
- Calculates total prices and service charges
- Generates an order summary file named `data/OrderSummary.txt`
- Allows custom variation selection for Ayam Gepuk PG orders, including chicken type, sambal choice, and beverage choice
- Provides a simple, menu-driven console interface

## ⚙️ How It Works

1. The program starts by asking for the customer's name and student ID.
2. The user selects a shop from the main menu.
3. The corresponding menu is loaded from a text file and displayed in the terminal.
4. The user enters item codes to build their order.
5. Once the user exits the menu, the program generates a summary receipt and saves it to `data/OrderSummary.txt`.

## 🛠️ Technologies Used

- C++
- Visual Studio Code
- Standard C++ libraries
- Text files for menu data storage

## ▶️ How to Run

1. Open the project folder in your terminal.
2. Compile the program with:

```bash
g++ BetterGrab.cpp -o betterGrab.exe
```

3. Run the program with:

```bash
./betterGrab.exe
```

## 📁 Project Structure

- `BetterGrab.cpp` - Main C++ source file
- `assets/` - Folder containing output images
- `data/` - Folder containing all text-based menu and receipt files
  - `ZusCoffee.txt` - Menu data for Zus Coffee
  - `Mixue.txt` - Menu data for Mixue
  - `AyamGepukPG.txt` - Menu data for Ayam Gepuk PG
  - `OrderSummary.txt` - Receipt generated after ordering
- `betterGrab.exe` - Compiled executable file (generated after build)

## 📸 Sample Output

![BetterGrab Output 1](assets/output1.png)
![BetterGrab Output 2](assets/output2.png)
![BetterGrab Output 3](assets/output3.png)
![BetterGrab Output 4](assets/output4.png)

## 📝 Notes

This project is intended to be a beginner-friendly example of how C++ can be used to build simple interactive applications with file-based data.
