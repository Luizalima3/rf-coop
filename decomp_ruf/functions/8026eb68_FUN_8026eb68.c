// ===== 8026eb68 FUN_8026eb68 =====

int FUN_8026eb68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x76;
  }
  else {
    puVar1[0x40] = param_2;
    puVar1[0x41] = param_3;
    puVar1[0x42] = 0;
    iVar2 = FUN_8026f718(param_1,-0x7fd92588,puVar1);
  }
  return iVar2;
}
