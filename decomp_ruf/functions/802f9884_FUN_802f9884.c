// ===== 802f9884 FUN_802f9884 =====

void FUN_802f9884(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *local_18 [2];
  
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
  piVar1 = (int *)FUN_8026d0b8(*param_1,0x14,4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[2] = 0;
    piVar1[3] = (int)(piVar1 + 3);
    piVar1[4] = (int)(piVar1 + 3);
    local_18[0] = param_1 + 2;
    FUN_802deba4(param_1 + 1,(int *)local_18,piVar1);
  }
  return;
}
