#include <iostream>
#include <iomanip>
#include <string>
using namespace std;


#include <iostream>
#include <iomanip>
#include "models/User.h"
#include "services/UserService.h"
#include "services/ProductService.h"
#include "services/CartService.h"
#include "services/PaymentService.h"
#include "services/OrderService.h"
#include "services/AdminService.h"

int main() {
    cout << fixed << setprecision(2);

    // services
    ProductService productService;
    productService.seedDemoProducts();

    CartService cartService(&productService);
    PaymentService paymentService;
    OrderService orderService(&productService, &cartService, &paymentService);
    AdminService adminService(&productService);
    UserService userService;

    // seed a user
    User demoUser("U1001", "Alice Smith", "alice@example.com", "9876543210", "123 School Rd", "secure123");
    userService.addUserDirect(demoUser);

    // simulate login
    User* u = userService.loginWithUserId("U1001", "secure123");
    if (!u) { cout << "User login failed.\n"; return 1; }
    string userId = u->getUserId();

    // show products
    cout << "\n--- PRODUCTS ---\n";
    for (auto &p : productService.getAllProducts()) {
        Inventory* inv = productService.getInventory(p.getProductID());
        cout << "ID: " << p.getProductID() << " | " << p.getName() << " | Rs " << p.getBasePrice()
             << " | Stock: " << (inv ? inv->getStockQuantity() : 0) << "\n";
    }

    // add to cart
    cartService.addItem(userId, 1, 2, "M"); // 2 x Polo
    cartService.addItem(userId, 2, 1, "L"); // 1 x Trousers

    cartService.calculateTotals(userId);

    // checkout / place order
    int orderID = orderService.placeOrder(userId, u->getAddress(), "Standard");
    if (orderID > 0) {
        Order* ord = orderService.getOrder(orderID);
        if (ord) cout << "Order #" << ord->getOrderID() << " Status: " << ord->getStatus() << "\n";
    }

    // admin check
    adminService.viewLowStock();

    cout << "\n--- DEMO END ---\n";
    return 0;
}
