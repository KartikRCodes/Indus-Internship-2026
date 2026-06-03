class Bank{
    constructor(amount){
        this.amount = amount;
    }
    getBalance(){
        console.log("Balance is :"+ this.amount);
    }
    deposit(amount){
        this.amount = this.amount + amount;
    }
    withdraw(amount){
        if(this.amount - amount < 2000){
    console.log("Minimun balance should be maintained");
    return;
    }
        this.amount = this.amount - amount;
    }
}

var obj1 = new Bank(1000);
obj1.deposit(10000);
obj1.getBalance();
obj1.withdraw((30000));
obj1.getBalance();