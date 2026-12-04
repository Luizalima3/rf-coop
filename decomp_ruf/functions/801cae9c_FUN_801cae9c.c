// ===== 801cae9c FUN_801cae9c =====

uint FUN_801cae9c(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  ushort uVar5;
  int iVar3;
  uint uVar4;
  uint local_48 [5];
  uint local_34 [8];
  
  uVar5 = FUN_801cb2c4(param_1,param_2);
  uVar4 = (uint)uVar5;
  local_48[4] = DAT_8033bcd8;
  local_34[0] = DAT_8033bcdc;
  local_34[1] = DAT_8033bce0;
  local_34[2] = DAT_8033bce4;
  local_34[3] = DAT_8033bce8;
  local_48[0] = DAT_8033bcf0;
  local_48[1] = DAT_8033bcf4;
  local_48[2] = DAT_8033bcf8;
  local_48[3] = DAT_8033bcfc;
  iVar3 = FUN_800a74e4((uint)DAT_80492821,(uint)DAT_80492823 + (uint)DAT_80492822 * 6 + 1 & 0xff);
  bVar1 = false;
  if ((iVar3 != -1) && (iVar3 != 1)) {
    bVar1 = true;
  }
  bVar2 = false;
  if ((bVar1) && (iVar3 != 5)) {
    bVar2 = true;
  }
  bVar1 = false;
  if ((bVar2) && (iVar3 != 9)) {
    bVar1 = true;
  }
  bVar2 = false;
  if ((bVar1) && (iVar3 != 0xe)) {
    bVar2 = true;
  }
  if (((!bVar2) || (iVar3 = FUN_8014db4c(iVar3,4), iVar3 == 0)) ||
     (iVar3 = FUN_801cb34c(param_1,(uint)DAT_80492824), iVar3 == 0)) {
    if ((param_2 == 2) || (param_2 == 4)) {
      if (DAT_80492b98 != 0) {
        uVar4 = local_48[DAT_80492b98 + 4];
      }
    }
    else {
      uVar4 = local_48[DAT_80492b98 + 4];
    }
    if (DAT_80492b98 == 0) {
      if (((DAT_80492821 != 0) && (param_2 != 2)) && (param_2 != 4)) {
        uVar4 = local_48[DAT_80492821];
      }
      iVar3 = FUN_801cb34c(param_1,(uint)DAT_80492824);
      if (iVar3 == 0) {
        uVar4 = 0xb;
      }
    }
  }
  else {
    uVar4 = 0xe;
  }
  return uVar4;
}
