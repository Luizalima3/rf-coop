// ===== 8026a1b8 FUN_8026a1b8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8026a1b8(int param_1,uint param_2,int *param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar4 = _DAT_8038f460;
  uVar3 = DAT_8038f45c;
  uVar2 = DAT_8038f458;
  uVar1 = DAT_8038f454;
  _DAT_8038f461 = (uint3)DAT_8038f460_1._1_2_;
  uVar6 = FUN_8026ad5c(param_2);
  uVar5 = countLeadingZeros(param_5);
  iVar7 = FUN_8026a304(uVar6,*param_3,uVar5 >> 5);
  if (iVar7 == 0) {
    FUN_80268b90();
    if (param_5 == 0) {
      FUN_80268ba0(uVar6,param_1,*param_3);
      FUN_80268a84(uVar6,*param_3);
      if (param_2 != uVar6) {
        FUN_80268a84(param_2,*param_3);
      }
    }
    else {
      FUN_80268ba0(param_1,uVar6,*param_3);
    }
  }
  else {
    *param_3 = 0;
  }
  if (DAT_8038f461 != '\0') {
    iVar7 = 0x702;
    *param_3 = 0;
  }
  DAT_8038f454 = uVar1;
  DAT_8038f458 = uVar2;
  DAT_8038f45c = uVar3;
  _DAT_8038f460 = uVar4;
  return iVar7;
}
