// Team Atrisco By:Monica Perea, David Simpson, Emmanuel Astorga


#include "acequia_manager.h"
#include "gate_controller.h"
#include <iostream>



void solveProblems(WaterManager& manager)
{
	GateController* ctrl = manager.getController();
    if (!ctrl) return;

    while (!manager.allResidentsSatisfied() && manager.hasStepsRemaining()) 
    {
        int step = manager.getStepCount();

        if(step < 17 )
	{
	    ctrl->setOpening("CHK-1", 0.8);
            ctrl->setOpening("TO-1A", 0.6);
            ctrl->setOpening("TO-1B", 0.6);
            ctrl->setOpening("TO-1C", 0.6);
        }

        else if(step < 27)
        {
            ctrl->setOpening("CHK-2", 0.5);
	    ctrl->setOpening("CHK-1", 1.0);
            ctrl->setOpening("TO-1A", 0.45);
            ctrl->setOpening("TO-1B", 0.45);
            ctrl->setOpening("TO-1C", 0.45);
            ctrl->setOpening("TO-2A", 0.75);
            ctrl->setOpening("TO-2B", 0.75);
            ctrl->setOpening("TO-3A", 0.75);

        }
        else
        {
            ctrl->setOpening("CHK-2", 0.8);
            ctrl->setOpening("CHK-1", 1.0);

            ctrl->setOpening("TO-3A", 1.0);
            ctrl->setOpening("TO-2A", 0.4);
            ctrl->setOpening("TO-2B", 0.4);
        }


	

		//maybe print each step
        std::cout<<"Step: " <<step <<std::endl;
        manager.printNetworkReport();
		
        //this moves the step forward
        manager.step();
    }
}


