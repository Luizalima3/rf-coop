// ===== 80150668 FUN_80150668 =====

void FUN_80150668(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_800b25bc((int)param_1);
  iVar1 = (**(code **)(*param_1 + 0x19c))(param_1);
  if ((iVar1 == 0x95) || (iVar1 = (**(code **)(*param_1 + 0x19c))(param_1), iVar1 == 0x96)) {
    param_1[0x5a4] = 1;
    param_1[0x3b5] = 0;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_801508d8((int)(param_1 + 0x5a9),puVar2);
    param_1[0x3b4] = 0x28;
    uVar3 = (**(code **)(*param_1 + 0x1b8))(param_1);
    (**(code **)(*param_1 + 0x54))((double)FLOAT_805747e8,param_1,uVar3,1,1);
    FUN_800b31dc((int)param_1,0x28);
  }
  return;
}
