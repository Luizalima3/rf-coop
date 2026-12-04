// ===== 80270114 FUN_80270114 =====

void FUN_80270114(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,undefined4 param_7)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 uStack00000000;
  undefined4 *local_28;
  
  uVar2 = FUN_80255a00();
  iVar1 = 0;
  if (&uStack00000000 == (undefined1 *)0x28) {
    iVar1 = -4;
  }
  else {
    local_28 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_28 == (undefined4 *)0x0) {
      iVar1 = -0x16;
    }
    else {
      local_28[8] = param_6;
      local_28[9] = param_7;
      local_28[10] = 0;
      *local_28 = 7;
      local_28[2] = (int)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((iVar1 == 0) &&
     (iVar1 = FUN_8026ffd8(local_28,(int)uVar2,param_3,param_4,param_5), iVar1 == 0)) {
    FUN_8026f2a0((uint)local_28,param_6);
  }
  FUN_80255a4c();
  return;
}
