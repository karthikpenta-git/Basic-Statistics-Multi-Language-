class StatisticsCalculator:
    """Object-oriented mean, median, and mode calculator."""
    def __init__(self, values):
        if not values:
            raise ValueError("At least one integer is required.")
        if any(not isinstance(x, int) or isinstance(x, bool) for x in values):
            raise TypeError("All values must be integers.")
        self.values = list(values)

    def calculate_mean(self):
        return sum(self.values) / len(self.values)

    def calculate_median(self):
        ordered = sorted(self.values)
        mid = len(ordered) // 2
        if len(ordered) % 2:
            return float(ordered[mid])
        return (ordered[mid - 1] + ordered[mid]) / 2

    def calculate_mode(self):
        counts = {}
        for value in self.values:
            counts[value] = counts.get(value, 0) + 1
        highest = max(counts.values())
        return [] if highest == 1 else sorted(
            value for value, count in counts.items() if count == highest
        )

def main():
    try:
        values = [int(x) for x in input("Enter integers separated by spaces: ").split()]
        calc = StatisticsCalculator(values)
        print(f"Mean: {calc.calculate_mean():.2f}")
        print(f"Median: {calc.calculate_median():.2f}")
        modes = calc.calculate_mode()
        print("Mode:", ", ".join(map(str, modes)) if modes else "No mode (all values occur once)")
    except (ValueError, TypeError) as error:
        print(f"Input error: {error}")

if __name__ == "__main__":
    main()
