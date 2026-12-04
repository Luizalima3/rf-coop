// ===== 801a680c FUN_801a680c =====

void FUN_801a680c(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if ((int *)param_1[0x37] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x37]);
    param_1[0x37] = 0;
  }
  if (DAT_803562e4 == 0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    piVar2 = FUN_800d783c(0x5e,puVar1,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x37] = (int)piVar2;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    piVar2 = FUN_800d7768(0x5e,puVar1,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x37] = (int)piVar2;
  }
  return;
}
