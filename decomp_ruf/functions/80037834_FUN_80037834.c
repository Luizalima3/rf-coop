// ===== 80037834 FUN_80037834 =====

void FUN_80037834(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_9 != (int *)0x0) {
    *(ushort *)((int)param_9 + 0x22) = *(ushort *)((int)param_9 + 0x22) | 0x4000;
    iVar1 = FUN_800368cc(param_9);
    if (iVar1 != 0) {
      if ((-1 < *(short *)((int)param_9 + 0x22)) &&
         (piVar3 = (int *)param_9[3], piVar3 != (int *)0x0)) {
        piVar2 = (int *)FUN_80036aa4(piVar3,(uint *)0x0,(uint *)0x0,(int *)0x0);
        if (piVar2 != (int *)0x0) {
          FUN_8023961c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2);
        }
        if ((piVar3[1] != 0) && ((int *)piVar3[0xc] != (int *)0x0)) {
          FUN_80234b88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)piVar3[0xc]);
        }
        FUN_80036a0c((int)piVar3);
        DAT_803a4bb4 = DAT_803a4bb4 + param_9[6];
      }
      FUN_80036900(param_9);
    }
    FUN_80036968(param_9);
  }
  return;
}
