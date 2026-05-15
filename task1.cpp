//#include <iostream>
//#include <string>
//using namespace std;
//class LibraryItem {
//protected:
//    string name;
//    int id;
//    string available;
//    int usecount;
//
//public:
//    LibraryItem(string name, int id) {
//        this->name = name;
//        this->id = id;
//        available = "available";
//        usecount = 0;
//    }
//
//    virtual double calfine(int late) = 0;
//    virtual void display() = 0;
//
//    void usebook() {
//        available = "issued";
//        usecount++;
//    }
//
//    void returnbook() {
//        available = "available";
//    }
//   virtual ~LibraryItem() {}
// 
//};
//
//class DigitalItem : public virtual LibraryItem {
//protected:
//    double fine;
//
//public:
//    DigitalItem(string name, int id) : LibraryItem(name, id) {
//        fine = 0;
//    }
//
//    double calfine(int late) override {
//        fine = late * 5;
//        return fine;
//    }
//
//    void display() override {
//        cout << "\t\t entering digital item details..............\n";
//        cout << "name of book= " << name << "|id = " << id << "|availabitystatus is= " << available
//            << "|usagecount is= " << usecount << endl;
//        cout << "late days fine is= " << fine << endl;
//    }
//};
//
//class PhysicalItem : public virtual LibraryItem {
//protected:
//    double fine;
//
//public:
//    PhysicalItem(string name, int id) : LibraryItem(name, id) {
//        fine = 0;
//    }
//
//    double calfine(int late) override {
//        fine = late * 10;   
//        return fine;
//    }
//
//    void display() override {
//        cout << "\t\t entering physical item details..............\n";
//        cout << "name of book= " << name << "|id = " << id << "|availabitystatus is= " << available
//            << "|usagecount is= " << usecount << endl;
//        cout << "late days fine is= " << fine << endl;
//    }
//};
//
//class HybridItem : public DigitalItem, public PhysicalItem {
//public:
//    HybridItem(string name, int id) : LibraryItem(name, id), DigitalItem(name, id),PhysicalItem(name, id) {
//    }
//
//    double calfine(int late) override {
//        double digfine = DigitalItem::calfine(late);
//        double phyfine = PhysicalItem::calfine(late);
//        if (digfine < phyfine) {
//            return digfine;
//        }
//        else {
//            return phyfine;
//        }
//    }
//
//    void display() override {
//        cout << "\t\t entering Hybriditem details..............\n";
//        cout << "name of book= " << name << "|id = " << id << "|availabitystatus is= " << available
//            << "|usagecount is= " << usecount << endl;
//        cout << "late fine is= " << calfine(6) << endl;
//    }
//};
//
//int main() {
//    string name[3];
//    int id[3];
//    int late = 6;
//
//    for (int i = 0; i < 3; i++) {
//        cout << "Enter name for book " << i + 1<<"= "<<endl;
//        cin >> name[i];
//        cout << "Enter id for book " << i + 1 << "= " << endl;
//        cin >> id[i];
//    }
//
//    LibraryItem* items[3];
//
//    items[0] = new DigitalItem(name[0], id[0]);
//    items[1] = new PhysicalItem(name[1], id[1]);
//    items[2] = new HybridItem(name[2], id[2]);
//
//    cout << "\n\t\tCalculating Fine\n";
//    for (int i = 0; i < 3; i++) {
//        items[i]->calfine(late);
//    }
//
//    cout << "\n\t\tShowing Details\n";
//    for (int i = 0; i < 3; i++) {
//        items[i]->display();
//    }
//
//    cout << "\n\t\tIssuing  Books\n";
//    items[0]->usebook();
//    items[1]->usebook();
//
//    items[0]->display();
//    items[1]->display();
//
//    cout << "\n\t\tReturning the  Book\n";
//    items[0]->returnbook();
//    items[0]->display();
//
//    for (int i = 0; i < 3; i++) {
//        delete items[i];   
//    }
//
//    return 0;
//}
