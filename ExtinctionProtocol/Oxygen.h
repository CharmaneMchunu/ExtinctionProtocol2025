#pragma once

namespace ExtinctionProtocol {
	public class Oxygen
	{
		private: 
			int oxyLevel;

		public:
			Oxygen() { oxyLevel = 208; }
			~Oxygen();
			int getOxygenLevel();
			void setOxygenLevel(int aOxyLevel);
			void decreaseOxygenLevel(double aPercentage);
			void increaseOxygenLevel(double aPercentage);
	};
}

