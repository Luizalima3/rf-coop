// ===== 802699fc FUN_802699fc =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802699fc(uint param_1,uint param_2,int param_3,int *param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  uVar4 = _DAT_8038f460;
  uVar3 = DAT_8038f45c;
  uVar2 = DAT_8038f458;
  uVar1 = DAT_8038f454;
  if (param_2 < 0x61) {
    _DAT_8038f461 = (uint3)DAT_8038f460_1._1_2_;
    *param_4 = 0;
    if (param_1 <= param_2) {
      iVar6 = param_2 - param_1;
      iVar5 = iVar6 + 1;
      *param_4 = *param_4 + iVar5 * 4;
      puVar7 = &DAT_80502960 + param_1;
      if (param_5 == 0) {
        if ((puVar7 < (undefined4 *)((int)&DAT_805029a4 + 1U)) &&
           ((undefined4 *)((int)&DAT_8050299c + 3U) < puVar7 + iVar6)) {
          DAT_8038f448 = 1;
        }
        if ((puVar7 < (undefined4 *)((int)&DAT_80502a30 + 1U)) &&
           ((undefined4 *)((int)&DAT_80502a2c + 3U) < puVar7 + iVar6)) {
          DAT_8038f449 = 1;
        }
        param_1 = FUN_80266688(param_3,(undefined1 *)puVar7,iVar5);
      }
      else {
        param_1 = FUN_802668f8(param_3,puVar7,iVar5);
      }
    }
    if (DAT_8038f461 != '\0') {
      param_1 = 0x702;
      *param_4 = 0;
    }
  }
  else {
    param_1 = 0x701;
  }
  DAT_8038f454 = uVar1;
  DAT_8038f458 = uVar2;
  DAT_8038f45c = uVar3;
  _DAT_8038f460 = uVar4;
  return param_1;
}
