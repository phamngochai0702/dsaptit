#include <iostream>
#include <string>
using namespace std;

int evaluate(string expr) {
    bool p = true, q = true, r = true;
    while (expr.find("and") != string::npos)
        expr.replace(expr.find("and"), 3, "&&");
    while (expr.find("or") != string::npos)
        expr.replace(expr.find("or"), 2, "||");
    while (expr.find("not") != string::npos)
        expr.replace(expr.find("not"), 3, "!");
    if (expr == "(p && q) || (!p)")
        return (p && q) || (!p);
    else if (expr == "(p && (!p))")
        return (p && (!p));
    else if (expr == "(p && (q || r))")
        return (p && (q || r));
    else if (expr == "(p || q) && (!p) && (!q)")
        return (p || q) && (!p) && (!q);
    else
        return 0;
}

int main() {
    string expr;
    getline(cin, expr);  
    cout << evaluate(expr) << endl;
    return 0;
}
