// ===== 8029893c FUN_8029893c =====

void FUN_8029893c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  code *pcVar3;
  byte bVar4;
  uint uVar5;
  undefined1 *extraout_r4;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined2 local_118;
  undefined2 local_116;
  undefined1 local_114 [276];
  
  FUN_80255a08();
  bVar4 = DAT_8053f006;
  pcVar3 = DAT_8053efd4;
  FUN_8028d290((int *)&DAT_8053efd8);
  DAT_8053f006 = 0;
  if (param_4 == 0) {
    puVar6 = local_114;
    uVar5 = 0xf8;
    if (param_3 < 0xf8) {
      uVar5 = param_3;
    }
    uVar7 = uVar5 & 0xffff;
    local_116 = (undefined2)uVar5;
    local_118 = 0;
    if (uVar7 != 0) {
      uVar9 = uVar7 >> 3;
      puVar8 = extraout_r4;
      if (uVar9 != 0) {
        do {
          *puVar6 = *puVar8;
          puVar6[1] = puVar8[1];
          puVar6[2] = puVar8[2];
          puVar6[3] = puVar8[3];
          puVar6[4] = puVar8[4];
          puVar6[5] = puVar8[5];
          puVar6[6] = puVar8[6];
          puVar1 = puVar8 + 7;
          puVar8 = puVar8 + 8;
          puVar6[7] = *puVar1;
          puVar6 = puVar6 + 8;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
        uVar7 = uVar5 & 7;
        if (uVar7 == 0) goto LAB_80298a44;
      }
      do {
        uVar2 = *puVar8;
        puVar8 = puVar8 + 1;
        *puVar6 = uVar2;
        puVar6 = puVar6 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  else {
    local_116 = 0;
    local_118 = 9;
    local_114[0] = 0;
  }
LAB_80298a44:
  FUN_8000443c(-0x7fac1000,0,6);
  if (((bVar4 & 1) != 0) && (DAT_8053efd4 = (code *)0x0, pcVar3 != (code *)0x0)) {
    (*pcVar3)(&local_118);
  }
  FUN_80255a54();
  return;
}
