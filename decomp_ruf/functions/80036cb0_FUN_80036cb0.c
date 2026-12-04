// ===== 80036cb0 FUN_80036cb0 =====

void FUN_80036cb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  DAT_803a3ea0 = FUN_80036be4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((DAT_803a3ea0 != 0) && (uVar4 = *(uint *)(DAT_803a3ea0 + 0x10), uVar4 != 0)) {
    DAT_803a3ea4 = FUN_80040cd8(0,uVar4 * 0x3c,0x4e4f5320,s_FILEINFO_8034f62c);
    uVar6 = extraout_f1;
    for (uVar3 = 0; uVar3 < uVar4; uVar3 = uVar3 + 1) {
      uVar6 = FUN_802348dc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    puVar1 = &DAT_803a46a8;
    iVar2 = 0;
    iVar5 = 8;
    do {
      if (iVar2 < 0x1f) {
        *puVar1 = puVar1 + 10;
      }
      else {
        *puVar1 = 0;
      }
      *(undefined2 *)(puVar1 + 9) = 0xffff;
      if (iVar2 + 1 < 0x1f) {
        puVar1[10] = puVar1 + 0x14;
      }
      else {
        puVar1[10] = 0;
      }
      *(undefined2 *)(puVar1 + 0x13) = 0xffff;
      if (iVar2 + 2 < 0x1f) {
        puVar1[0x14] = puVar1 + 0x1e;
      }
      else {
        puVar1[0x14] = 0;
      }
      *(undefined2 *)(puVar1 + 0x1d) = 0xffff;
      if (iVar2 + 3 < 0x1f) {
        puVar1[0x1e] = puVar1 + 0x28;
      }
      else {
        puVar1[0x1e] = 0;
      }
      *(undefined2 *)(puVar1 + 0x27) = 0xffff;
      puVar1 = puVar1 + 0x28;
      iVar2 = iVar2 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    DAT_803a4ba8 = &DAT_803a46a8;
    DAT_803a4bac = 0;
    DAT_803a4bb0 = 0;
    DAT_803a4bb4 = 0;
    DAT_803a4bb8 = 0;
    FUN_80036a2c();
  }
  return;
}
