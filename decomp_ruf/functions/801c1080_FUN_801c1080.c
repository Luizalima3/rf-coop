// ===== 801c1080 FUN_801c1080 =====

void FUN_801c1080(undefined2 *param_1)

{
  int iVar1;
  
  iVar1 = DAT_804863d8;
  FUN_8006bc8c(DAT_804863d8,3,param_1 + 10);
  FUN_8006bc2c(iVar1,0,param_1 + 2);
  FUN_8006bc8c(iVar1,0,param_1 + 4);
  FUN_8006bc8c(iVar1,1,param_1 + 6);
  FUN_8006bc8c(iVar1,2,param_1 + 8);
  FUN_8006bd4c(iVar1,param_1);
  FUN_80004338((uint)(param_1 + 0xc),0x80499214,4);
  thunk_FUN_801a7950();
  thunk_FUN_801a7950();
  thunk_FUN_801a7950();
  thunk_FUN_801a7950();
  thunk_FUN_801a7950();
  thunk_FUN_801a7950();
  FUN_801a7844((undefined4 *)(param_1 + 0x8a));
  FUN_801a7844((undefined4 *)(param_1 + 200));
  param_1[0x106] = 0x2e8;
  *(undefined1 *)(param_1 + 0x107) = 1;
  *(undefined1 *)((int)param_1 + 0x20f) = 1;
  return;
}
