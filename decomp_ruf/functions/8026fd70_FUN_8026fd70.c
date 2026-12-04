// ===== 8026fd70 FUN_8026fd70 =====

void FUN_8026fd70(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                 int param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack00000000;
  undefined4 *local_38;
  
  uVar3 = FUN_802559fc();
  iVar2 = 0;
  if (&uStack00000000 == (undefined1 *)0x38) {
    iVar2 = -4;
  }
  else {
    local_38 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_38 == (undefined4 *)0x0) {
      iVar2 = -0x16;
    }
    else {
      local_38[8] = param_7;
      local_38[9] = param_8;
      local_38[10] = 0;
      *local_38 = 6;
      local_38[2] = (int)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (iVar2 == 0) {
    iVar2 = 0;
    if (local_38 == (undefined4 *)0x0) {
      iVar2 = -4;
    }
    else {
      local_38[3] = (int)uVar3;
      if (param_5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_5 + 0x80000000;
      }
      local_38[6] = iVar1;
      local_38[7] = param_6;
      if (param_3 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_3 + 0x80000000;
      }
      local_38[4] = iVar1;
      local_38[5] = param_4;
      FUN_80227738(param_3,param_4);
      FUN_80227738(param_5,param_6);
    }
    if (iVar2 == 0) {
      FUN_8026f2a0((uint)local_38,param_7);
    }
  }
  FUN_80255a48();
  return;
}
