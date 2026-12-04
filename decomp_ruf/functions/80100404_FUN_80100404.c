// ===== 80100404 FUN_80100404 =====

void FUN_80100404(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)0x0;
  piVar4 = (int *)param_1[7];
  for (iVar2 = 0; iVar2 < param_1[6]; iVar2 = iVar2 + 1) {
    if (piVar4 != (int *)0x0) {
      FUN_80100038(piVar4);
      piVar3 = (int *)piVar4[0x38];
      if (piVar4 != (int *)0x0) {
        if (piVar4 != (int *)0xffffffdc) {
          if (piVar4 + 0x12 != (int *)0x0) {
            FUN_802dea2c(piVar4 + 0x12,0);
          }
          FUN_802eef60((int)(piVar4 + 9),0);
        }
        puVar1 = (undefined4 *)FUN_801b3a7c(0);
        FUN_801b3a38(puVar1,(int)piVar4);
      }
    }
    piVar4 = piVar3;
  }
  if (*param_1 != 0) {
    FUN_8026cddc(param_1[1]);
    puVar1 = (undefined4 *)FUN_801b3a7c(1);
    FUN_801b3a38(puVar1,*param_1);
  }
  *param_1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = 0;
  return;
}
