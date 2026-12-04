// ===== 8007fc80 FUN_8007fc80 =====

void FUN_8007fc80(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  (**(code **)(*param_2 + 0x148))(param_2);
  puVar3 = DAT_8046ad24;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    puVar3 = puVar2;
    if (*(int **)(iVar1 + 0x2c) == param_2) {
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) & 0xfffffff8;
    }
  }
  FUN_800a264c((int)(param_2 + 0x9f));
  return;
}
