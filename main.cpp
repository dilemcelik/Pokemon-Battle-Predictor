#include <iostream>
using namespace std;

int main(){
    string n1, n2, winner, category, type1, type2, ev1, ev2;
    string ex="", ud="", perf1="", perf2="", crit1="", crit2="";
    int l1, l2, hp1, hp2, t1, t2, base1, base2, battle1, battle2, eff1, eff2, diff, e1, e2;
    
    cout << "Welcome to the Pokemon Battle Outcome Predictor!" << endl;
    
    cout << "\nEnter first Pokemon's name:" << endl;
    cin >> n1;
    cout << "Enter " << n1 << "'s level:" << endl;
    cin >> l1;
    cout << "Enter " << n1 << "'s HP percentage:" << endl;
    cin >> hp1;
    cout << "Enter " << n1 << "'s type (1:Fire, 2:Water, 3:Grass, 4:Electric, 5:Flying, 6:Normal):" << endl;
    cin >> t1;
    cout << "Is " << n1 << " fully evolved? (1 for Yes, 0 for No):" << endl;
    cin >> e1;
    cout << "\nEnter second Pokemon's name:" << endl;
    cin >> n2;
    cout << "Enter " << n2 << "'s level:" << endl;
    cin >> l2;
    cout << "Enter " << n2 << "'s HP percentage:" << endl;
    cin >> hp2;
    cout << "Enter " << n2 << "'s type (1:Fire, 2:Water, 3:Grass, 4:Electric, 5:Flying, 6:Normal):" << endl;
    cin >> t2;
    cout << "Is " << n2 << " fully evolved? (1 for Yes, 0 for No):" << endl;
    cin >> e2;
    
    if (t1==1) type1="Fire";
    else if (t1==2) type1="Water";
    else if (t1==3) type1="Grass";
    else if (t1==4) type1="Electric";
    else if (t1==5) type1="Flying";
    else if (t1==6) type1="Normal";
    
    if (t2==1) type2="Fire";
    else if (t2==2) type2="Water";
    else if (t2==3) type2="Grass";
    else if (t2==4) type2="Electric";
    else if (t2==5) type2="Flying";
    else if (t2==6) type2="Normal";
    
    if (e1==1) ev1="Yes";
    else ev1="No";
    
    if (e2==1) ev2="Yes";
    else ev2="No";
    
    base1 = 2 * l1 + hp1;
    base2 = 2 * l2 + hp2;
    
    if (e1==1) { battle1 = base1 + 20; }
    else { battle1 = base1; }
        
    if (e2==1) { battle2 = base2 + 20; }
    else { battle2 = base2; }
    
    if (t1==1) {
        if (t2==3) { eff1 = battle1 * 2; }
        else if (t2==2) { eff1 = battle1 / 2; }
        else { eff1 = battle1; }
    }
    else if (t1==2) {
        if (t2==1) { eff1 = battle1 * 2; }
        else if (t2==3) { eff1 = battle1 / 2; }
        else { eff1 = battle1; }
    }
    else if (t1==3) {
        if (t2==2) { eff1 = battle1 * 2; }
        else if (t2==1) { eff1 = battle1 / 2; }
        else { eff1 = battle1; }
    }
    else if (t1==4) {
        if (t2==2) { eff1 = battle1 * 2; }
        else if (t2==5) { eff1 = battle1 * 2; }
        else { eff1 = battle1; }
    }
    else if (t1==5) {
        if (t2==3) { eff1 = battle1 * 2; }
        else if (t2==4) { eff1 = battle1 / 2; }
        else { eff1 = battle1; }
    }
    else {
        eff1 = battle1;
    }

    if (t2==1) {
        if (t1==3) { eff2 = battle2 * 2; }
        else if (t1==2) { eff2 = battle2 / 2; }
        else { eff2 = battle2; }
    }
    else if (t2==2) {
        if (t1==1) { eff2 = battle2 * 2; }
        else if (t1==3) { eff2 = battle2 / 2; }
        else { eff2 = battle2; }
    }
    else if (t2==3) {
        if (t1==2) { eff2 = battle2 * 2; }
        else if (t1==1) { eff2 = battle2 / 2; }
        else { eff2 = battle2; }
    }
    else if (t2==4) {
        if (t1==2) { eff2 = battle2 * 2; }
        else if (t1==5) { eff2 = battle2 * 2; }
        else { eff2 = battle2; }
    }
    else if (t2==5) {
        if (t1==3) { eff2 = battle2 * 2; }
        else if (t1==4) { eff2 = battle2 / 2; }
        else { eff2 = battle2; }
    }
    else {
        eff2 = battle2;
    }

    if (eff1 > eff2) {
        winner = n1;
        diff = eff1 - eff2;
        if (diff < 30) { category = "Close Call"; }
        else if (diff >= 30 && diff < 100) { category = "Decisive Victory"; }
        else { category = "Dominant Victory"; }
        
        if (hp1 < 20 && hp2 < 20) {
            ex = "Mutual Exhaustion!";
        } else {
            if (hp1 < 20) { crit1 = n1 + ": Critical State!"; }
            if (hp2 < 20) { crit2 = n2 + ": Critical State!"; }
        }
        
        if ((l2 - l1) >= 15) { ud = "Underdog Victory!"; }
        if (hp1 == 100 && e1 == 1) { perf1 = n1 + ": Perfect Condition!"; }
        if (hp2 == 100 && e2 == 1) { perf2 = n2 + ": Perfect Condition!"; }
    }
    else if (eff2 > eff1) {
        winner = n2;
        diff = eff2 - eff1;
        if (diff < 30) { category = "Close Call"; }
        else if (diff >= 30 && diff < 100) { category = "Decisive Victory"; }
        else { category = "Dominant Victory"; }
        
        if (hp1 < 20 && hp2 < 20) {
            ex = "Mutual Exhaustion!";
        } else {
            if (hp1 < 20) { crit1 = n1 + ": Critical State!"; }
            if (hp2 < 20) { crit2 = n2 + ": Critical State!"; }
        }
        
        if ((l1 - l2) >= 15) { ud = "Underdog Victory!"; }
        
        if (hp1 == 100 && e1 == 1) { perf1 = n1 + ": Perfect Condition!"; }
        if (hp2 == 100 && e2 == 1) { perf2 = n2 + ": Perfect Condition!"; }
    }
    else {
        winner = "Draw";
        diff = 0;
        
        if (hp1 < 20 && hp2 < 20) {
            ex = "Mutual Exhaustion!";
        } else {
            if (hp1 < 20) { crit1 = n1 + ": Critical State!"; }
            if (hp2 < 20) { crit2 = n2 + ": Critical State!"; }
        }
        
        if (hp1 == 100 && e1 == 1) { perf1 = n1 + ": Perfect Condition!"; }
        if (hp2 == 100 && e2 == 1) { perf2 = n2 + ": Perfect Condition!"; }
    }
    
    cout << "\n=== Battle Report ===" << endl;
    cout << n1 << endl;
    cout << "Level: " << l1 << " | HP: " << hp1 << "% | Type: " << type1 << " | Evolved: " << ev1 << endl;
    cout << "Battle Power: " << battle1 << endl;
    cout << "Effective Power: " << eff1 << endl;
    
    cout << "\n" << n2 << endl;
    cout << "Level: " << l2 << " | HP: " << hp2 << "% | Type: " << type2 << " | Evolved: " << ev2 << endl;
    cout << "Battle Power: " << battle2 << endl;
    cout << "Effective Power: " << eff2 << endl;
    
    cout << "\nPower Difference: " << diff << endl;
    
    if (winner == "Draw") {
        cout << "Result: Draw" << endl;
    } else {
        cout << "Winner: " << winner << endl;
        cout << "Victory Type: " << category << endl;
    }
    
    if (ex != "" || ud != "" || perf1 != "" || perf2 != "" || crit1 != "" || crit2 != "") {
        cout << "\nSpecial Conditions" << endl;
        if (ex != "") cout << ex << endl;
        if (ud != "") cout << ud << endl;
        if (perf1 != "") cout << perf1 << endl;
        if (perf2 != "") cout << perf2 << endl;
        if (crit1 != "") cout << crit1 << endl;
        if (crit2 != "") cout << crit2 << endl;
    }
    
    return 0;
}
