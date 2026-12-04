// ===== 800b5248 FUN_800b5248 =====

void FUN_800b5248(double param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_2 + 0x15d4);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x15d4) = puVar2[8];
  *puVar2 = param_3;
  puVar2[1] = param_5;
  puVar2[2] = param_6;
  puVar2[8] = 0;
  puVar2[3] = 0;
  puVar2[4] = param_4;
  puVar2[5] = param_7;
  puVar2[6] = 0;
  puVar2[7] = (float)param_1;
  iVar1 = *(int *)(param_2 + 0x15d8);
  if (iVar1 == 0) {
    *(undefined4 **)(param_2 + 0x15d8) = puVar2;
    return;
  }
  while (*(int *)(iVar1 + 0x20) != 0) {
    iVar1 = *(int *)(iVar1 + 0x20);
  }
  *(undefined4 **)(iVar1 + 0x20) = puVar2;
  return;
}
