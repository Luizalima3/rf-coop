// ===== 801cc164 FUN_801cc164 =====

void FUN_801cc164(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x2c8;
  if (*(int *)(iVar1 + 700) != 0) {
    (**(code **)(*(int *)(iVar1 + 0x40) + 0x20))(iVar1 + 0x40);
    FUN_8004fb5c(*(int *)(iVar1 + 700));
    *(undefined4 *)(iVar1 + 700) = 0;
  }
  if (*(int *)(iVar1 + 0x2c0) != 0) {
    (**(code **)(*(int *)(iVar1 + 0x168) + 0x20))(iVar1 + 0x168);
    FUN_8004fb5c(*(int *)(iVar1 + 0x2c0));
    *(undefined4 *)(iVar1 + 0x2c0) = 0;
  }
  if (*(int *)(iVar1 + 0x2c4) != 0) {
    (**(code **)(*(int *)(iVar1 + 0x1ec) + 0x20))(iVar1 + 0x1ec);
    FUN_8004fb5c(*(int *)(iVar1 + 0x2c4));
    *(undefined4 *)(iVar1 + 0x2c4) = 0;
  }
  return;
}
