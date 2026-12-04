// ===== 8014ed14 FUN_8014ed14 =====

void FUN_8014ed14(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
  local_18 = *puVar1;
  local_14 = puVar1[1];
  local_10 = puVar1[2];
  piVar2 = FUN_800d7768(0xe0,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
  param_1[0x4b] = (int)piVar2;
  return;
}
