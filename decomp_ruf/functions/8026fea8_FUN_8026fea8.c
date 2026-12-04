// ===== 8026fea8 FUN_8026fea8 =====

void FUN_8026fea8(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack00000000;
  undefined4 *local_28;
  
  uVar3 = FUN_80255a04();
  iVar2 = 0;
  if (&uStack00000000 == (undefined1 *)0x28) {
    iVar2 = -4;
  }
  else {
    local_28 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_28 == (undefined4 *)0x0) {
      iVar2 = -0x16;
    }
    else {
      local_28[8] = 0;
      local_28[9] = 0;
      local_28[10] = 0;
      *local_28 = 6;
      local_28[2] = (int)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (iVar2 == 0) {
    iVar2 = 0;
    if (local_28 == (undefined4 *)0x0) {
      iVar2 = -4;
    }
    else {
      local_28[3] = (int)uVar3;
      if (param_5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_5 + 0x80000000;
      }
      local_28[6] = iVar1;
      local_28[7] = param_6;
      if (param_3 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_3 + 0x80000000;
      }
      local_28[4] = iVar1;
      local_28[5] = param_4;
      FUN_80227738(param_3,param_4);
      FUN_80227738(param_5,param_6);
    }
    if (iVar2 == 0) {
      FUN_8026f2a0((uint)local_28,0);
    }
  }
  FUN_80255a50();
  return;
}
