# AI Roaster

A beginner-friendly C++ console program that asks for a user's name and prints a funny roast by randomly choosing from 10 templates.

## How to Run

```powershell
g++ main.cpp -o ai-roaster
.\ai-roaster.exe
```

## AI Prompt Used

Write a beginner-friendly C++ console program that generates funny roast messages. The program should ask the user for their name, store at least 10 roast templates in a vector, randomly select one roast each time the program runs, replace the `{name}` placeholder with the user's input, and print the final roast. Add simple comments or clear function names so beginners can understand the code. Also handle empty input by using a default name instead of crashing or printing a blank roast.

## Bug-Fixing Interaction to Capture

Use these three screenshots for the assignment:

1. Screenshot of the bug or incorrect output:
   - Example bug: the program prints `{name}` instead of the actual user name.
   - Example incorrect output: `{name}'s code runs so slowly that even dial-up internet feels fast.`

2. Screenshot of the AI prompt used to fix the bug:
   - Example prompt: `My C++ roast generator prints {name} instead of replacing it with the user's real name. Please fix the placeholder replacement logic and explain the corrected code in a beginner-friendly way.`

3. Screenshot of the corrected output:
   - Example corrected output after entering `Rahul`: `Rahul's code runs so slowly that even dial-up internet feels fast.`

## What Was Fixed

The program uses the `replaceNamePlaceholder` function to find every `{name}` placeholder in the selected roast template and replace it with the user's actual input. It also checks for empty input and uses `Mystery Student` as a default name.
