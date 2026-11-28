# NBP API C++ Wrapper

A simple C++ wrapper for the NBP API to fetch gold prices and currency exchange rates using cpr for HTTP requests and nlohmann/json for JSON parsing.
Features

### Why Use

This API Allows you to fetch prices of gold and currencies in PLN

    Get current gold price

    Get gold price for a specific date or date range

    Get today's currency exchange rates tables (A, B, or C)

    Fetch historical currency exchange rates for a specified period

    Simple JSON interface using nlohmann::json

### Requirements

    C++17 compatible compiler

    cpr — C++ HTTP client library

    nlohmann/json — JSON for Modern C++

### Installation

    Install dependencies (cpr and nlohmann/json) using your package manager or build from source.

    Clone this repository.

    Compile your code including nbp/nbp.cpp linking with cpr.

### Usage

    #include "nbp.hpp"
    #include <iostream>
    
    int main() {
        auto goldPriceJson = nbp::getCurrentGoldPrice();
    
        if (!goldPriceJson.empty() && goldPriceJson.is_array()) {
            std::cout << "Current gold price: " << goldPriceJson[0]["cena"].get<double>() << " PLN\n";
        } else {
            std::cerr << "Failed to fetch gold price.\n";
        }
    
        auto rates = nbp::getTodaysExchangeRates("A");
        std::cout << rates.dump(2) << std::endl;
    
        return 0;
    }
### API Functions

    json get_current_gold_price();

    json get_today_gold_price();

    json get_gold_price_by_date(const std::string& date);

    json get_gold_prices_interval(const std::string& from, const std::string& to);

    json get_last_n_gold_prices(int n);

    json get_current_table(const std::string& table = "A");

    json get_today_table(const std::string& table = "A");

    json get_table_by_date(const std::string& table, const std::string& date);

    json get_tables_interval(const std::string& table, const std::string& from, const std::string& to);

    json get_last_n_tables(const std::string& table, int n);

    json get_current_currency(const std::string& table, const std::string& code);
    
    json get_today_currency(const std::string& table, const std::string& code);

    json get_currency_by_date(const std::string& table, const std::string& code, const std::string& date);

    json get_currency_interval(const std::string& table, const std::string& code, const std::string& from, const std::string& to);
        
    json get_last_n_currency(const std::string& table, const std::string& code, int n);

### License

MIT License
