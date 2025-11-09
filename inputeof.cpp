#include <bits/stdc++.h>
using namespace std;
int main(){
    string mohib;
    while (getline(cin,mohib))
    {
        mohib.erase(remove(mohib.begin(),mohib.end(),' '), mohib.end());
        sort( mohib.begin(), mohib.end());
        cout<<mohib;
    }
    cout<<endl;
    
    return 0;
}


#include <bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    while (cin>>a>>b)
    {
      cout<< a<<" "<<b<<endl;  /* code */
    }
    
    return 0;
}

#include <bits/stdc++.h>
using namespace std;

int main() {
    string mohib;

    while (getline(cin, mohib)) {
        // স্পেস মুছে না ফেলে সরাসরি sort করা
        sort(mohib.begin(), mohib.end());
        cout << mohib;
    }

    cout << endl;
    return 0;
}


#include <bits/stdc++.h>
using namespace std;

int main() {
    string mohib;
    while (getline(cin, mohib)) {
        string temp;

        // শুধু স্পেস ছাড়া অক্ষরগুলো temp এ রাখবো
        for (char c : mohib) {
            if (c != ' ') temp += c;
        }

        // এখন শুধু অক্ষরগুলো sort করবো
        sort(temp.begin(), temp.end());

        cout << temp << endl;
    }
    return 0;
}

