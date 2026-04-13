#include <iostream>
#include <vector>
#include <iomanip>

struct Shortcut {
    std::string category;
    std::string action;
    std::string keys;
};

int main() {
    // iTerm2 Shortcuts Database
    std::vector<Shortcut> shortcuts = {
        // Tabs and Windows
        {"Tabs and Windows", "New Tab", "⌘ + T"},
        {"Tabs and Windows", "Close Tab or Window", "⌘ + W"},
        {"Tabs and Windows", "Go to Tab", "⌘ + Number Key (e.g., ⌘2 for 2nd tab)"},
        {"Tabs and Windows", "Go to Split Pane by Direction", "⌘ + Option + Arrow Key"},
        {"Tabs and Windows", "Cycle iTerm Windows", "⌘ + backtick"},
        {"Tabs and Windows", "Previous Tab", "⌘ + Left Arrow"},
        {"Tabs and Windows", "Next Tab", "⌘ + Right Arrow"},
        
        // Splitting
        {"Splitting", "Split Window Vertically (same profile)", "⌘ + D"},
        {"Splitting", "Split Window Horizontally (same profile)", "⌘ + Shift + D"},
        {"Splitting", "Split Window Horizontally (new profile)", "Option + ⌘ + H"},
        {"Splitting", "Split Window Vertically (new profile)", "Option + ⌘ + V"},
        {"Splitting", "Go to Split Pane by Order of Use", "⌘ + ] , ⌘ + ["},
        
        // Moving
        {"Moving", "Move a pane with the mouse", "⌘ + Alt + Shift and drag"},
        {"Moving", "Move a pane to a different tab", "Right click pane → Move Session to Split Pane"},
        
        // Fullscreen
        {"Fullscreen", "Fullscreen", "⌘ + Enter"},
        {"Fullscreen", "Maximize a pane", "⌘ + Shift + Enter"},
        {"Fullscreen", "Resize Pane", "Ctrl + ⌘ + Arrow"},
        
        // Shell Shortcuts - Editing
        {"Shell Shortcuts", "Delete to start of line", "Ctrl + U"},
        {"Shell Shortcuts", "Delete to end of line", "Ctrl + K"},
        {"Shell Shortcuts", "Delete previous word (in shell)", "Ctrl + W"},
        {"Shell Shortcuts", "Undo last changes", "Ctrl + X Ctrl + U or Ctrl + _"},
        
        // Shell Shortcuts - Navigation
        {"Shell Shortcuts", "Move to the start of line", "Ctrl + A or Home (fn+Left arrow)"},
        {"Shell Shortcuts", "Move to the end of line", "Ctrl + E or End (fn+Right arrow)"},
        {"Shell Shortcuts", "Move back and forth on a line", "Left/Right Arrow Keys"},
        {"Shell Shortcuts", "Move back and forth by words", "⌥ + Left/Right Arrow Keys"},
        {"Shell Shortcuts", "Moving by word on a line", "Ctrl + Left/Right Arrow"},
        
        // Shell Shortcuts - History
        {"Shell Shortcuts", "Repeat last command", "Up Arrow"},
        {"Shell Shortcuts", "Search as you type", "Ctrl + R (Repeat Ctrl + R to loop through results)"},
        {"Shell Shortcuts", "Search the last remembered search term", "Ctrl + R twice"},
        {"Shell Shortcuts", "End the search at current history entry", "Ctrl + Y"},
        {"Shell Shortcuts", "Cancel the search and restore original line", "Ctrl + G"},
        
        // Shell Shortcuts - Other
        {"Shell Shortcuts", "Clear screen", "Ctrl + L"},
        {"Shell Shortcuts", "Exit Shell", "Ctrl + D"},
        
        // Copy and Paste
        {"Copy and Paste", "Enter Copy Mode", "Shift + ⌘ + C"},
        {"Copy and Paste", "Enter Character Selection Mode in Copy Mode", "Ctrl + V"},
        {"Copy and Paste", "Move cursor in Copy Mode", "HJKL (vim motions) or arrow keys"},
        {"Copy and Paste", "Copy text in Copy Mode", "Ctrl + K"},
        
        // Misc
        {"Misc", "Clear the screen/pane (when Ctrl + L won't work)", "⌘ + K"},
        {"Misc", "Broadcast command to all panes in window", "⌘ + Alt + I (toggle on/off)"},
        {"Misc", "Find Cursor", "⌘ + /"},
        {"Misc", "Cursor Jump with Mouse", "Option + Left Click"},
        {"Misc", "Open editor with current command", "Ctrl + X Ctrl + E"},
        {"Misc", "Park current command", "Ctrl + Q"},
        {"Misc", "Reveal an alias", "Ctrl + X Ctrl + A"},
        {"Misc", "Paste last argument from previous command", "Alt + ."},
        {"Misc", "Comment out the current command", "Esc + #"},
    };

    // Print shortcuts grouped by category
    std::string currentCategory = "";
    int shortcutCount = 0;

    for (const auto& shortcut : shortcuts) {
        if (shortcut.category != currentCategory) {
            if (!currentCategory.empty()) {
                std::cout << "\n";
            }
            currentCategory = shortcut.category;
            std::cout << "\n--- " << currentCategory << " ";
            std::cout << std::string(70 - currentCategory.length(), '-') << "\n";
        }

        shortcutCount++;
        std::cout << std::left << std::setw(42) << shortcut.action 
                  << " | " << std::left << std::setw(30) << shortcut.keys << "\n";
    }

    return 0;
}
