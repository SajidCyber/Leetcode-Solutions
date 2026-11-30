class Cashier {
    private final int n;
    private final int discount;
    private final int[] priceById;
    private int customerCount;

    public Cashier(int n, int discount, int[] products, int[] prices) {
        this.n = n;
        this.discount = discount;
        this.customerCount = 0;
        this.priceById = new int[201];

        for (int i = 0; i < products.length; i++) {
            priceById[products[i]] = prices[i];
        }
    }

    public double getBill(int[] product, int[] amount) {
        customerCount++;

        long subtotal = 0;
        for (int j = 0; j < product.length; j++) {
            subtotal += (long) priceById[product[j]] * amount[j];
        }

        if (customerCount % n == 0) {
            return subtotal * ((100.0 - discount) / 100.0);
        }

        return subtotal;
    }
}