#include <iostream>
#include <queue>
#include <string>
using namespace std;


struct PrintJob {
     int jobId;
     string docName;
     int pages;
};


int main() {
     queue<PrintJob> printerSpooler;
     printerSpooler.push({101, "Syllabus.pdf", 4});
     printerSpooler.push({102, "LabManual.docx", 12});
     printerSpooler.push({103, "Cheatsheet.png", 1});


     cout << "Starting Printer Spooler Simulation...\n\n";
     while (!printerSpooler.empty()) {
          PrintJob current = printerSpooler.front();
          cout << "Printing Job #" << current.jobId << ": "
               << current.docName << " (" << current.pages << " pages)... Completed.\n";
          printerSpooler.pop();
     }
     cout << "\nAll print jobs executed successfully.\n";
     return 0;
}
