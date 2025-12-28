#include <iostream>
#include <string>
#include <vector>

using namespace std;

// --- CLASS EMPLOYEE ---
class Employee {
private:
    int id;
    string name;
    float salary;

public:
    Employee() {}
    Employee(int id, string name, float salary) : id(id), name(name), salary(salary) {}

    void input(int newId) {
        id = newId;
        cin.ignore(); 
        cout << "Nhap ten nhan vien: ";
        getline(cin, name);
        cout << "Nhap luong: ";
        cin >> salary;
    }

    void printInfo() {
        cout << "ID: " << id << " - Ten: " << name 
             << " - Luong: " << (long long)salary << endl; 
    }

    int getId() { return id; }
    void setSalary(float newSalary) { salary = newSalary; }
};

// --- CLASS EMPLOYEE MANAGER ---
class EmployeeManager {
private:
    vector<Employee> list;
    int nextId;

public:
    EmployeeManager() {
        nextId = 3001; // Khoi tao ID ban dau
    }

    void addEmployee() {
        Employee emp;
        cout << "\n--- THEM NHAN VIEN ---\n";
        emp.input(nextId);
        list.push_back(emp);
        nextId++; 
        cout << "-> Them thanh cong!\n";
    }

    void showAll() {
        cout << "\n--- DANH SACH NHAN VIEN ---\n";
        if (list.empty()) {
            cout << "Danh sach dang trong!\n";
            return;
        }
        for (int i = 0; i < list.size(); i++) {
            list[i].printInfo();
        }
    }

    void updateSalaryById() {
        int searchId;
        cout << "\n--- CAP NHAT LUONG ---\n";
        cout << "Nhap ID can sua: ";
        cin >> searchId;
        
        bool found = false;
        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == searchId) {
                float newSalary;
                cout << "Nhap luong moi: ";
                cin >> newSalary;
                list[i].setSalary(newSalary);
                cout << "-> Cap nhat thanh cong!\n";
                found = true;
                break;
            }
        }
        if (!found) cout << "-> Loi: Khong tim thay ID " << searchId << endl;
    }

    void deleteById() {
        int searchId;
        cout << "\n--- XOA NHAN VIEN ---\n";
        cout << "Nhap ID can xoa: ";
        cin >> searchId;

        bool found = false;
        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == searchId) {
                list.erase(list.begin() + i);
                cout << "-> Xoa thanh cong nhan vien ID " << searchId << endl;
                found = true;
                break;
            }
        }
        if (!found) cout << "-> Loi: Khong tim thay ID " << searchId << endl;
    }

    void menu() {
        int choice;
        do {
            cout << "\n----- MENU QUAN LY -----\n";
            cout << "1. Them nhan vien\n";
            cout << "2. Hien thi danh sach\n";
            cout << "3. Cap nhat luong\n";
            cout << "4. Xoa nhan vien\n";
            cout << "5. Thoat\n";
            cout << "------------------------\n";
            cout << "Chon chuc nang: ";
            cin >> choice;

            switch (choice) {
                case 1: addEmployee(); break;
                case 2: showAll(); break;
                case 3: updateSalaryById(); break;
                case 4: deleteById(); break;
                case 5: cout << "Ket thuc chuong trinh.\n"; break;
                default: cout << "Lua chon sai, vui long nhap lai!\n";
            }
        } while (choice != 5);
    }
};

// --- MAIN ---
int main() {
    EmployeeManager app;
    app.menu();
    return 0;
}
