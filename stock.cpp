#include "stock.h"
#include <limits>

// Constructor
Stock::Stock(std::string symbol, std::string companyName)
    : symbol(symbol), companyName(companyName), priceNow(0), priceOpen(0), priceClose(0),
      previousClose(0), dayHighest(std::numeric_limits<double>::lowest()), dayLowest(std::numeric_limits<double>::max()), volume(0), marketCap(0) {}


Stock::Stock(std::string symbol, std::string companyName,
             double priceNow, double priceOpen, double priceClose,
             double previousClose, double dayHighest, double dayLowest,
             double volume, double marketCap)
    : symbol(symbol),
      companyName(companyName),
      priceNow(priceNow),
      priceOpen(priceOpen),
      priceClose(priceClose),
      previousClose(previousClose),
      dayHighest(dayHighest),
      dayLowest(dayLowest),
      volume(volume),
      marketCap(marketCap) {}


// Getter functions

std::string Stock::getSymbol() const {
    return symbol;
}

std::string Stock::getCompanyName() const {
    return companyName;
}

double Stock::getPriceNow() const {
    return priceNow;
}

double Stock::getPriceOpen() const {
    return priceOpen;
}

double Stock::getPriceClose() const {
    return priceClose;
}

double Stock::getPreviousClose() const {
    return previousClose;
}

double Stock::getPriceChange() const {
    return priceNow - previousClose;
}

double Stock::getPriceChangeInPercentage() const {
    if (previousClose == 0) {
        return 0; // Avoid division by zero
    }
    return ((priceNow - previousClose) / previousClose) * 100;
}

double Stock::getDayHighest() const {
    return dayHighest;
}

double Stock::getDayLowest() const {
    return dayLowest;
}

double Stock::getVolume() const {
    return volume;
}

double Stock::getMarketCap() const {
    return marketCap;
}


// Setter functions

void Stock::updateCompanyName(std::string companyName) {
    this->companyName = companyName;
}

bool Stock::updatePriceNow(double priceNow) {
    bool priceValid = false;
    if(priceNow <= 0) {
        return false;
    }
    else {
        this->priceNow = priceNow;
        if (priceNow > dayHighest) {
            dayHighest = priceNow;
        }
        if (priceNow < dayLowest) {
            dayLowest = priceNow;
        }
        priceValid = true;
    }
    return priceValid;
}

void Stock::updatePriceOpen(double priceOpen) {
    this->priceOpen = priceOpen;
}

void Stock::updatePriceClose(double priceClose) {
    this->priceClose = priceClose;
}

void Stock::updatePreviousClose(double previousClose) {
    this->previousClose = previousClose;
}

void Stock::updateDayHighest(double dayHighest) {
    this->dayHighest = dayHighest;
}

void Stock::updateDayLowest(double dayLowest) {
    this->dayLowest = dayLowest;
}

void Stock::updateVolume(double volume) {
    this->volume = volume;
}

void Stock::updateMarketCap(double marketCap) {
    this->marketCap = marketCap;
}