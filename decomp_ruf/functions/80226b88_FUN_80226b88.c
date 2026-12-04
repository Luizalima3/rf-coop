// ===== 80226b88 FUN_80226b88 =====

undefined8 FUN_80226b88(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 auStack_2d8 [712];
  
  lVar6 = FUN_802302bc();
  puVar1 = DAT_80571490;
  if (DAT_80571490 == (undefined4 *)0x0) {
    FUN_80228008(param_2);
  }
  if (((uint)((ulonglong)lVar6 >> 0x20) ^ 0x80000000) <
      (uint)((uint)lVar6 < (uint)puVar1[3]) + (puVar1[2] ^ 0x80000000)) {
    lVar6 = FUN_802302bc();
    uVar3 = puVar1[2] - ((uint)((uint)puVar1[3] < (uint)lVar6) + (int)((ulonglong)lVar6 >> 0x20)) ^
            0x80000000;
    if (uVar3 < 0x80000000) {
      FUN_80225098();
    }
    else if (uVar3 < (puVar1[3] - (uint)lVar6 < 0x80000000) + 0x80000000) {
      FUN_80225098();
    }
    else {
      FUN_80225098();
    }
    FUN_80228008(param_2);
  }
  DAT_80571490 = (undefined4 *)puVar1[5];
  if (DAT_80571490 == (undefined4 *)0x0) {
    uRam80571494 = 0;
  }
  else {
    *(undefined4 *)((int)DAT_80571490 + 0x10) = 0;
  }
  pcVar5 = (code *)*puVar1;
  *puVar1 = 0;
  iVar2 = -(-0x80000000 -
           ((0x80000000 < (uint)(puVar1[7] != 0) + (puVar1[6] ^ 0x80000000)) + 0x80000000));
  if (iVar2 != 0) {
    FUN_8022672c(puVar1,iVar2,0,0,pcVar5);
  }
  iVar2 = (int)DAT_80571490;
  if (DAT_80571490 != (undefined4 *)0x0) {
    lVar6 = FUN_802302bc();
    uVar3 = *(uint *)(iVar2 + 0xc);
    uVar4 = *(int *)(iVar2 + 8) - ((uint)(uVar3 < (uint)lVar6) + (int)((ulonglong)lVar6 >> 0x20)) ^
            0x80000000;
    if (uVar4 < 0x80000000) {
      FUN_80225098();
    }
    else if (uVar4 < (uVar3 - (uint)lVar6 < 0x80000000) + 0x80000000) {
      FUN_80225098();
    }
    else {
      FUN_80225098();
    }
  }
  FUN_8022eff0();
  FUN_80228148((int)auStack_2d8);
  FUN_80227f20((uint)auStack_2d8);
  (*pcVar5)(puVar1,param_2);
  FUN_80228148((int)auStack_2d8);
  FUN_80227f20(param_2);
  FUN_8022f02c();
  FUN_8022f538();
  uVar7 = FUN_80228008(param_2);
  return uVar7;
}
