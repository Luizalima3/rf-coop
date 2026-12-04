// ===== 80048ca0 FUN_80048ca0 =====

void FUN_80048ca0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = 0;
  iVar4 = DAT_803c1e00;
  uVar5 = DAT_803c1dfc;
  do {
    puVar1 = (undefined4 *)FUN_80048dc0();
    iVar2 = FUN_80234ea0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_803c1d40,*puVar1,iVar4,uVar5,2,in_r8,in_r9,in_r10);
    if (iVar2 != iVar4) {
      if (iVar2 == -1) {
        DAT_803c1de8 = 0xffffffff;
      }
      if (iVar3 == 0) {
        FUN_80046720(0);
      }
      FUN_8022fe50(-0x7fc3d7d0);
    }
    puVar1[1] = iVar3;
    param_1 = FUN_80048dac(puVar1);
    uVar5 = uVar5 + iVar4;
    iVar4 = *(int *)*puVar1;
    if ((iVar3 + DAT_803c1e04) - ((uint)(iVar3 + DAT_803c1e04) / DAT_803c1d90) * DAT_803c1d90 ==
        DAT_803c1d90 - 1) {
      if ((DAT_803c1de6 & 1) == 0) {
        FUN_8022fe50(-0x7fc3d7d0);
      }
      else {
        uVar5 = DAT_803c1da4;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
