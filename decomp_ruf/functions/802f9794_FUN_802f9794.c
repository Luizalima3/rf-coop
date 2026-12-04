// ===== 802f9794 FUN_802f9794 =====

void FUN_802f9794(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    if (param_1[1] != 0) {
      while (param_1[1] != 0) {
        piVar1 = (int *)param_1[3];
        if (piVar1 != (int *)0x0) {
          piVar2 = piVar1 + 3;
          while (piVar2 != (int *)piVar1[3]) {
            piVar2 = (int *)piVar2[1];
            if ((piVar2 != (int *)0x0) && ((code *)piVar2[4] != (code *)0x0)) {
              (*(code *)piVar2[4])(piVar2[2],piVar2[3],piVar2[5]);
            }
          }
          if (piVar1 + 2 != (int *)0x0) {
            FUN_802dea2c(piVar1 + 2,0);
          }
        }
        FUN_802debd0(param_1 + 1,piVar1);
      }
    }
    FUN_8026d1d8(*param_1,3);
    FUN_8026d088(*param_1);
    *param_1 = 0;
  }
  return;
}
