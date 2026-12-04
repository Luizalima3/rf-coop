// ===== 8006be68 FUN_8006be68 =====

int FUN_8006be68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = 0x21;
  if ((param_10 < 0x23a) || (0x24f < param_10)) {
    if ((param_10 < 0x250) || (0x265 < param_10)) {
      if ((param_10 < 0x266) || (0x270 < param_10)) {
        if ((param_10 < 0x224) || (0x239 < param_10)) {
          if ((param_10 < 0x1f8) || (0x20d < param_10)) {
            if ((0x20d < param_10) && (param_10 < 0x224)) {
              iVar2 = 0x16;
            }
          }
          else {
            iVar2 = 0xf;
          }
        }
        else {
          iVar2 = 0x19;
        }
      }
      else {
        iVar2 = 0x1e;
      }
    }
    else {
      iVar2 = 9;
    }
  }
  else {
    iVar2 = 0xd;
  }
  if (iVar2 != 0x21) {
    uVar1 = (uint)*(byte *)(param_9 + 0x5c4);
    uVar3 = FUN_8006d400(param_9,iVar2,uVar1);
    FUN_8006d6d8(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4,
                 uVar1,param_12,param_13,param_14,param_15,param_16);
    if ((&DAT_80468df0)[iVar2 * 0x58] == '\0') {
      iVar2 = 0x21;
    }
  }
  return iVar2;
}
