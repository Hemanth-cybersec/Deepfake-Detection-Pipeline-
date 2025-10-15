FROM ubuntu:22.04

ENV DEBIAN_FRONTEND=noninteractive

RUN apt-get update && apt-get install -y --no-install-recommends \
    build-essential \
    cmake 

WORKDIR /app

COPY main.cpp .

RUN g++ -o predictor main.cpp -std=c++17

CMD ["/app/predictor"]