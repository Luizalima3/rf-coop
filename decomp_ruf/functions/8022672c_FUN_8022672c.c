// ===== 8022672c FUN_8022672c =====

void FUN_8022672c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5
                 )

{
  ulonglong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  
  puVar3 = (undefined4 *)FUN_80255a04();
  if (0x80000000 < (uint)(puVar3[7] != 0) + (puVar3[6] ^ 0x80000000)) {
    lVar10 = FUN_802302bc();
    uVar5 = (uint)((ulonglong)lVar10 >> 0x20);
    uVar4 = (uint)lVar10;
    param_3 = puVar3[8];
    param_4 = puVar3[9];
    if ((param_3 ^ 0x80000000) < (uint)(param_4 < uVar4) + (uVar5 ^ 0x80000000)) {
      uVar8 = puVar3[6];
      uVar7 = puVar3[7];
      lVar10 = FUN_80255b5c(uVar5 - ((uVar4 < param_4) + param_3),uVar4 - param_4,uVar8,uVar7);
      uVar1 = lVar10 + 1;
      uVar5 = uVar7 * (int)uVar1;
      bVar9 = CARRY4(param_4,uVar5);
      param_4 = param_4 + uVar5;
      param_3 = param_3 + (int)((ulonglong)uVar7 * (uVar1 & 0xffffffff) >> 0x20) +
                          uVar8 * (int)uVar1 + uVar7 * (int)(uVar1 >> 0x20) + (uint)bVar9;
    }
  }
  *puVar3 = param_5;
  puVar3[3] = param_4;
  puVar3[2] = param_3;
  puVar6 = DAT_80571490;
  do {
    if (puVar6 == (undefined4 *)0x0) {
      puVar3[5] = 0;
      puVar6 = puRam80571494;
      bVar9 = puRam80571494 == (undefined4 *)0x0;
      puVar2 = puVar3;
      puVar3[4] = puRam80571494;
      puRam80571494 = puVar2;
      if (bVar9) {
        DAT_80571490 = puVar3;
        puRam80571494 = puVar3;
        lVar10 = FUN_802302bc();
        uVar5 = puVar3[2] -
                ((uint)((uint)puVar3[3] < (uint)lVar10) + (int)((ulonglong)lVar10 >> 0x20)) ^
                0x80000000;
        if (uVar5 < 0x80000000) {
          FUN_80225098();
        }
        else if (uVar5 < (puVar3[3] - (uint)lVar10 < 0x80000000) + 0x80000000) {
          FUN_80225098();
        }
        else {
          FUN_80225098();
        }
      }
      else {
        puVar6[5] = puVar3;
      }
LAB_80226964:
      FUN_80255a50();
      return;
    }
    if ((param_3 ^ 0x80000000) < (uint)(param_4 < (uint)puVar6[3]) + (puVar6[2] ^ 0x80000000)) {
      puVar3[4] = puVar6[4];
      puVar6[4] = puVar3;
      puVar3[5] = puVar6;
      if (puVar3[4] == 0) {
        DAT_80571490 = puVar3;
        lVar10 = FUN_802302bc();
        uVar5 = puVar3[2] -
                ((uint)((uint)puVar3[3] < (uint)lVar10) + (int)((ulonglong)lVar10 >> 0x20)) ^
                0x80000000;
        if (uVar5 < 0x80000000) {
          FUN_80225098();
        }
        else if (uVar5 < (puVar3[3] - (uint)lVar10 < 0x80000000) + 0x80000000) {
          FUN_80225098();
        }
        else {
          FUN_80225098();
        }
      }
      else {
        *(undefined4 **)(puVar3[4] + 0x14) = puVar3;
      }
      goto LAB_80226964;
    }
    puVar6 = (undefined4 *)puVar6[5];
  } while( true );
}
