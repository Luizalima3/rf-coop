// ===== 8026a304 FUN_8026a304 =====

int FUN_8026a304(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (param_2 + param_1) - 1;
  iVar1 = 0x700;
  if (uVar2 < param_1) {
    iVar1 = 0x700;
  }
  else if ((param_1 <= DAT_8033db04) && (DAT_8033db00 <= uVar2)) {
    if (((param_3 == 0) && (DAT_8033db08 == 0)) || ((param_3 == 1 && (DAT_8033db0c == 0)))) {
      iVar1 = 0x700;
    }
    else {
      iVar1 = 0;
      if (param_1 < DAT_8033db00) {
        iVar1 = 0x700;
        uVar3 = DAT_8033db00 - 1;
        if (((param_1 <= uVar3) && (param_1 <= DAT_8033db04)) && (DAT_8033db00 <= uVar3)) {
          if (((param_3 == 0) && (DAT_8033db08 == 0)) || ((param_3 == 1 && (DAT_8033db0c == 0)))) {
            iVar1 = 0x700;
          }
          else {
            iVar1 = 0;
            if (param_1 < DAT_8033db00) {
              iVar1 = FUN_8026a304(param_1,DAT_8033db00 - param_1,param_3);
            }
            if ((iVar1 == 0) && (DAT_8033db04 < uVar3)) {
              iVar1 = FUN_8026a304(DAT_8033db04,uVar3 - DAT_8033db04,param_3);
            }
          }
        }
      }
      if ((iVar1 == 0) && (DAT_8033db04 < uVar2)) {
        iVar1 = 0x700;
        uVar2 = (param_2 + param_1) - 2;
        if ((DAT_8033db04 <= uVar2) && (DAT_8033db00 <= uVar2)) {
          if (((param_3 == 0) && (DAT_8033db08 == 0)) || ((param_3 == 1 && (DAT_8033db0c == 0)))) {
            iVar1 = 0x700;
          }
          else {
            iVar1 = 0;
            if (DAT_8033db04 < DAT_8033db00) {
              iVar1 = FUN_8026a304(DAT_8033db04,DAT_8033db00 - DAT_8033db04,param_3);
            }
            if ((iVar1 == 0) && (DAT_8033db04 < uVar2)) {
              iVar1 = FUN_8026a304(DAT_8033db04,uVar2 - DAT_8033db04,param_3);
            }
          }
        }
      }
    }
  }
  return iVar1;
}
