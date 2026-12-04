// ===== 801cb0a0 FUN_801cb0a0 =====

uint FUN_801cb0a0(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  ushort uVar5;
  uint uVar3;
  int iVar4;
  uint local_28 [7];
  
  uVar5 = FUN_801cb2c4(param_1,param_2);
  uVar3 = (uint)uVar5;
  local_28[0] = DAT_8033bd00;
  local_28[1] = DAT_8033bd04;
  local_28[2] = DAT_8033bd08;
  local_28[3] = DAT_8033bd0c;
  local_28[4] = DAT_8033bd10;
  if (param_2 == 0x3f) {
    uVar3 = FUN_801cae9c(param_1,0x3f);
  }
  else if (param_2 == 0x23) {
    iVar4 = FUN_8014d9a4(0x43);
    if (iVar4 != 0) {
      uVar3 = 0x39;
    }
  }
  else {
    iVar4 = FUN_800a74e4((uint)DAT_80492821,(uint)DAT_80492823 + (uint)DAT_80492822 * 6 + 1 & 0xff);
    bVar1 = false;
    if ((iVar4 != -1) && (iVar4 != 1)) {
      bVar1 = true;
    }
    bVar2 = false;
    if ((bVar1) && (iVar4 != 5)) {
      bVar2 = true;
    }
    bVar1 = false;
    if ((bVar2) && (iVar4 != 9)) {
      bVar1 = true;
    }
    bVar2 = false;
    if ((bVar1) && (iVar4 != 0xe)) {
      bVar2 = true;
    }
    if (((!bVar2) || (iVar4 = FUN_8014db4c(iVar4,4), iVar4 == 0)) ||
       (iVar4 = FUN_801cb34c(param_1,(uint)DAT_80492824), iVar4 == 0)) {
      if (((param_2 == 9) && (DAT_80492b98 == 0)) && (DAT_8049912a != '!')) {
        uVar3 = 0x10;
      }
      if ((param_2 == 0xc) && ((0x11 < DAT_80492824 || (DAT_80492824 < 3)))) {
        uVar3 = 0x49;
      }
      else if (DAT_80492b98 == 0) {
        iVar4 = FUN_801cb34c(param_1,(uint)DAT_80492824);
        if (iVar4 == 0) {
          uVar3 = 0xb;
        }
      }
      else {
        uVar3 = local_28[DAT_80492b98];
      }
    }
    else {
      uVar3 = 0xe;
    }
  }
  return uVar3;
}
