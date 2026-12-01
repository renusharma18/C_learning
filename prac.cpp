#include <iostream>
using namespace std;
class A {
    public:
    void displayPublic() {
        cout << "This is public class A" << endl;
    }
    protected:
    void displayProtected() {
        cout << "This is protected class A" << endl;
    }
    private:
    void displayPrivate() {
        cout << "This is private class A" << endl;
    } };
    class B : public A {
        public:
        void displayPublicB() {
            cout << "This is public class B" << endl;
    }
    protected:
    void displayProtectedB() {
        cout << "This is protected class B" << endl;
    }
    private:
    void displayPrivateB() {
    cout << "This is private class B" << endl;
    } };
    class C : public B {
        public:
        void displayPublicC() {
            cout << "This is public class C" << endl;
        }
        protected:
        void displayProtectedC() {
            cout << "This is protected class C" << endl;
    }
    private:
    void displayPrivateC() {
        cout << "This is private class C" << endl;
    } };
    int main (){
        C obj;
        obj.displayPublic();
        obj.displayPublicB();
        obj.displayPublicC();
       // obj.displayProtected(); 
       // obj.displayProtectedB(); 
       // obj.displayProtectedC(); 
      //  obj.displayPrivate(); 
      //  obj.displayPrivateB();
      //  obj.displayPrivateC();
        return 0;
    }