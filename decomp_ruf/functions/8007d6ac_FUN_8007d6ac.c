// ===== 8007d6ac FUN_8007d6ac =====

undefined4 * FUN_8007d6ac(undefined4 *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar3 = param_1 + 0x2b;
    *param_1 = &DAT_80350d80;
    puVar4 = param_1;
    for (uVar2 = 0; uVar2 < (uint)param_1[0x67]; uVar2 = uVar2 + 1) {
      if (puVar4[0x3d] != 0) {
        FUN_80070068((int)puVar3);
      }
      puVar4 = puVar4 + 0x39;
      puVar3 = puVar3 + 0x39;
    }
    param_1[0x67] = 0;
    FUN_8025571c((int)(param_1 + 0x2b),FUN_80066970,0xe4,1);
    FUN_80070278(param_1,0);
    if ((0 < param_2) && (param_1 != (undefined4 *)0x0)) {
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}
