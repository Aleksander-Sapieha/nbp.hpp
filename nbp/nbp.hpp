/*
**  File: nbp.hpp/nbp/nbp.hpp
**
**  Creator: Aleksander Sapieha (sourceguy68@gmail.com)
**
**  Contributors:
**  Aleksander Sapieha (sourceguy68@gmail.com)
*/

#pragma once

#include <iostream>
#include <nlohmann/json.hpp>
#include <string>

namespace nbp{
    using json = nlohmann::json;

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
} // namespace nbp