#ifndef STOCK_H
#define STOCK_H

#include <string>

class Stock{
    public:
        Stock(std::string symbol, std::string companyName);
        Stock(std::string symbol, std::string companyName, double priceNow, double priceOpen, double priceClose, double previousClose, 
            double dayHighest, double dayLowest, double volume, double marketCap);
        std::string getSymbol() const;
        std::string getCompanyName() const;
        double getPriceNow() const;
        double getPriceOpen() const;
        double getPriceClose() const;
        double getPreviousClose() const;
        double getPriceChange() const;
        double getPriceChangeInPercentage() const;
        double getDayHighest() const;
        double getDayLowest() const;
        double getVolume() const;
        double getMarketCap() const;

        void updateCompanyName(std::string companyName);
        bool updatePriceNow(double priceNow);
        void updatePriceOpen(double priceOpen);
        void updatePriceClose(double priceClose);
        void updatePreviousClose(double previousClose);
        void updateDayHighest(double dayHighest);
        void updateDayLowest(double dayLowest);
        void updateVolume(double volume);
        void updateMarketCap(double marketCap);
    private:
        std::string symbol, companyName;
        double priceNow, priceOpen, priceClose, previousClose, dayHighest, dayLowest, volume, marketCap;
};




#endif