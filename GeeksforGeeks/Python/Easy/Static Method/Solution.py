class BankAccount:
    # Code Here
    totalDeposits = 0

    def __init__(self, id):
        # Code Here
        self.id = id
        self.balance = 0

    def deposit(self, amount):
        # Code Here
        self.balance += amount
        BankAccount.totalDeposits += amount

    def getBalance(self):
        # Code Here
        return self.balance

    def getTotalDeposits():
        # Code Here
        return BankAccount.totalDeposits
        
    