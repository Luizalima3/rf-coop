// ===== 8026a078 FUN_8026a078 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026a078(int param_1,uint param_2,int param_3,int *param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar4 = _DAT_8038f460;
  uVar3 = DAT_8038f45c;
  uVar2 = DAT_8038f458;
  uVar1 = DAT_8038f454;
  if (param_2 < 0x25) {
    iVar6 = (param_2 - param_1) + 1;
    _DAT_8038f461 = (uint3)DAT_8038f460_1._1_2_;
    *param_4 = iVar6 * 4;
    if (param_5 == 0) {
      uVar5 = FUN_80266688(param_3,(undefined1 *)(&DAT_805027b8 + param_1),iVar6);
    }
    else {
      uVar5 = FUN_802668f8(param_3,&DAT_805027b8 + param_1,iVar6);
    }
    if (DAT_8038f461 != '\0') {
      uVar5 = 0x702;
      *param_4 = 0;
    }
  }
  else {
    uVar5 = 0x701;
  }
  DAT_8038f454 = uVar1;
  DAT_8038f458 = uVar2;
  DAT_8038f45c = uVar3;
  _DAT_8038f460 = uVar4;
  return uVar5;
}
