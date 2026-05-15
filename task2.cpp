//#include <iostream>
//#include <string>
//using namespace std;
//class HospitalResource {
//protected:
//    string resourcename;
//    int id;
//    string availability;
//    int usecount;
//
//public:
//    HospitalResource(string name, int id) {
//       this->resourcename = name;
//        this->id = id;
//        availability = "available";
//        usecount = 0;
//    }
//    virtual double calusecost(int usage) = 0;
//    virtual void displayStatus() = 0;
//
//    void useresource() {
//        availability = "in use";
//        usecount++;
//    }
//
//    void returnresource() {
//        availability = "Available";
//    }
//
//    int getusecount() const {
//        return usecount;
//    }
//
//    virtual ~HospitalResource() {}
//};
//
//class Digonisticunit : public virtual HospitalResource {
//protected:
//    double cost;
//
//public:
//    Digonisticunit(string name, int id):HospitalResource(name, id) {
//        cost = 0;
//    }
//
//    double calusecost(int tests) override {
//        cost = tests * 100;  
//        return cost;
//    }
//
//    void displayStatus() override {
//        cout << "\t\tResource Diagnostric unit...........\n";
//        cout << "Resource Name: " << resourcename << " id is=" << id << "availability: " << availability << endl;
//        cout << "usage cost is=" << cost << endl;
//    }
//};
//
//class Careunit : public virtual HospitalResource {
//protected:
//    double cost;
//
//public:
//    Careunit(string name, int id):HospitalResource(name, id) {
//        cost = 0;
//    }
//
//    double calusecost(int hours) override {
//        cost = hours * 50;   
//        return cost;
//    }
//
//    void displayStatus() override {
//      cout << "\t\tResource care unit...........\n";
//      cout << "Resource Name: " << resourcename<< " id is=" << id << "availability: " << availability << endl;
//      cout << "usage cost is=" << cost << endl;
//    }
//};
//
//class Smartcareunit : public Digonisticunit, public Careunit {
//public:
//    Smartcareunit(string name, int id):HospitalResource(name, id),Digonisticunit(name, id),Careunit(name, id) {
//    }
//
//    double calusecost(int usage) override {
//
//        double dCost = Digonisticunit::calusecost(usage);
//        double cCost = Careunit::calusecost(usage);
//
//        if (dCost > cCost) {
//            return dCost;
//        }
//        else {
//            return cCost;
//        }
//
//    }
//
//    void displayStatus() override {
//        cout << "\t\tsmart care unit...........\n";
//      cout << "Resource Name: " << resourcename << " id is=" << id << "availability: " << availability << endl;
//        cout << "usage cost is=" << calusecost(usecount) << endl;
//    }
//};
//
//int main() {
//    string name[3];
//    int id[3];
//    int usage[3];
//
//    for (int i = 0; i < 3; i++) {
//        cout << "enter resource name" << i + 1 << "= ";
//        cin >> name[i];
//        cout << "enter resource id " << i + 1 << "= ";
//        cin >> id[i];
//        cout << "enter usage count " << i + 1 << "= ";
//        cin >> usage[i];
//    }
//
//    HospitalResource* r[3];
//
//    r[0] = new Digonisticunit(name[0], id[0]);
//    r[1] = new Careunit(name[1], id[1]);
//    r[2] = new Smartcareunit(name[2], id[2]);
//
//    cout << "\t\thopital process usage\n";
//
//    for (int i = 0; i < 3; i++) {
//        for (int j = 0; j < usage[i]; j++) {
//            r[i]->useresource();
//        }
//        r[i]->calusecost(usage[i]);
//        r[i]->displayStatus();
//    }
//    cout << "\t\tReturning reosurces\n";
//    r[1]->returnresource();
//    r[0]->returnresource();
//    cout << "\t\tdetails after returing\n";
//    r[1]->displayStatus();
//    r[0]->displayStatus();
//
//
//    for (int i = 0; i < 3; i++) {
//        delete r[i];
//    }
//
//    return 0;
//}
