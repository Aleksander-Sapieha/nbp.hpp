/*
**  File: nbp.hpp/nbp/nbp.cpp
**
**  Creator: Aleksander Sapieha (sourceguy68@gmail.com)
**
**  Contributors:
**  Aleksander Sapieha (sourceguy68@gmail.com)
*/

#include <cpr/cpr.h>
#include <nlohmann/json.hpp>
#include <iostream>
#include <string>
#include <nbp.hpp>

using json = nlohmann::json;

namespace nbp {

 // -- Gold price endpoints --

    json get_current_gold_price() {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/cenyzlota"});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "Error: " << r.status_code << "\n"; return {};
    }

    json get_today_gold_price() {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/cenyzlota/today"});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "No data today: " << r.status_code << "\n"; return {};
    }

    json get_gold_price_by_date(const std::string& date) {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/cenyzlota/" + date});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "Error for date: " << r.status_code << "\n"; return {};
    }

    json get_gold_prices_interval(const std::string& from, const std::string& to) {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/cenyzlota/" + from + "/" + to});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "Interval error: " << r.status_code << "\n"; return {};
    }

    json get_last_n_gold_prices(int n) {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/cenyzlota/last/" + std::to_string(n)});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "Last N error: " << r.status_code << "\n"; return {};
    }

    // -- Exchange rate table endpoints --

    json get_current_table(const std::string& table) {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/exchangerates/tables/" + table + "/"});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "Error current table: " << r.status_code << "\n"; return {};
    }

    json get_today_table(const std::string& table) {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/exchangerates/tables/" + table + "/today"});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "Today table not available\n"; return {};
    }

    json get_table_by_date(const std::string& table, const std::string& date) {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/exchangerates/tables/" + table + "/" + date});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "Table by date error\n"; return {};
    }

    json get_tables_interval(const std::string& table, const std::string& from, const std::string& to) {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/exchangerates/tables/" + table + "/" + from + "/" + to});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "Tables interval error\n"; return {};
    }

    json get_last_n_tables(const std::string& table, int n) {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/exchangerates/tables/" + table + "/last/" + std::to_string(n)});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "Last N tables error\n"; return {};
    }

    // -- Specific currency endpoints --

    json get_current_currency(const std::string& table, const std::string& code) {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/exchangerates/rates/" + table + "/" + code + "/"});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "Currency current error\n"; return {};
    }

    json get_today_currency(const std::string& table, const std::string& code) {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/exchangerates/rates/" + table + "/" + code + "/today"});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "Currency today not published yet\n"; return {};
    }

    json get_currency_by_date(const std::string& table, const std::string& code, const std::string& date) {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/exchangerates/rates/" + table + "/" + code + "/" + date});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "Currency by date error\n"; return {};
    }

    json get_currency_interval(const std::string& table, const std::string& code, const std::string& from, const std::string& to) {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/exchangerates/rates/" + table + "/" + code + "/" + from + "/" + to});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "Currency interval error\n"; return {};
    }

    json get_last_n_currency(const std::string& table, const std::string& code, int n) {
        auto r = cpr::Get(cpr::Url{"https://api.nbp.pl/api/exchangerates/rates/" + table + "/" + code + "/last/" + std::to_string(n)});
        if (r.status_code == 200) return json::parse(r.text);
        std::cerr << "Last N currency error\n"; return {};
    }

} // namespace nbp
