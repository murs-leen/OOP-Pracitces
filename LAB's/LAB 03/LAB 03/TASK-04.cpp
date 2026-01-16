//#include <iostream>
//using namespace std;
//
//void displayScores(int* scores, int size) {
//    if (size == 0) {
//        cout << "No scores available.\n";
//        return;
//    }
//    cout << "Scores: ";
//    for (int i = 0; i < size; i++) {
//        cout << scores[i] << " ";
//    }
//    cout << endl;
//}
//
//double averageScore(int* scores, int size) {
//    if (size == 0) return 0;
//    int sum = 0;
//    for (int i = 0; i < size; i++) {
//        sum += scores[i];
//    }
//    return (double)sum / size;
//}
//
//int* addScore(int* scores, int& size, int newScore) {
//    int* newArr = new int[size + 1]; 
//    for (int i = 0; i < size; i++) {
//        newArr[i] = scores[i]; 
//    }
//    newArr[size] = newScore;
//    size++;
//    delete[] scores; 
//    return newArr;
//}
//
//int* removeScore(int* scores, int& size, int index) {
//    if (index < 0 || index >= size) {
//        cout << "Invalid index!\n";
//        return scores;
//    }
//    int* newArr = new int[size - 1]; 
//    for (int i = 0, j = 0; i < size; i++) {
//        if (i != index) {
//            newArr[j++] = scores[i]; 
//        }
//    }
//    size--;
//    delete[] scores; 
//    return newArr;
//}
//
//int main() {
//    int size;
//    cout << "Enter initial number of scores: ";
//    cin >> size;
//
//    int* scores = new int[size]; 
//    for (int i = 0; i < size; i++) {
//        cout << "Enter score " << i + 1 << ": ";
//        cin >> scores[i];
//    }
//
//    int choice;
//    do {
//        cout << "\nMenu:\n";
//        cout << "1. Add a new score\n";
//        cout << "2. Remove a score\n";
//        cout << "3. Display scores\n";
//        cout << "4. Calculate average\n";
//        cout << "5. Exit\n";
//        cout << "Enter your choice: ";
//        cin >> choice;
//
//        if (choice == 1) {
//            int newScore;
//            cout << "Enter new score: ";
//            cin >> newScore;
//            scores = addScore(scores, size, newScore);
//        }
//        else if (choice == 2) {
//            int index;
//            cout << "Enter index to remove (0-based): ";
//            cin >> index;
//            scores = removeScore(scores, size, index);
//        }
//        else if (choice == 3) {
//            displayScores(scores, size);
//        }
//        else if (choice == 4) {
//            cout << "Average Score: " << averageScore(scores, size) << endl;
//        }
//    } while (choice != 5);
//
//    delete[] scores; 
//    return 0;
//}
