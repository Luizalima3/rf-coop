// ===== 800479f4 FUN_800479f4 =====

undefined *
FUN_800479f4(undefined2 *param_1,undefined2 *param_2,undefined *param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined2 *puVar4;
  undefined *puVar5;
  uint uVar6;
  
  puVar5 = &DAT_803c1d40;
  if ((DAT_803c1e3c == 0) && (DAT_803c1e3c = FUN_800496e8(0), DAT_803c1e3c == 0)) {
    puVar5 = (undefined *)0x0;
    *param_4 = 2;
  }
  else {
    puVar3 = *(undefined **)(DAT_803c1e3c + 8);
    if (puVar3 != (undefined *)0x0) {
      puVar5 = puVar3;
      if (param_3 <= puVar3) {
        puVar5 = param_3;
      }
      puVar4 = *(undefined2 **)(DAT_803c1e3c + 4);
      if (param_2 == (undefined2 *)0x0) {
        puVar3 = (undefined *)0x0;
        if (puVar5 != (undefined *)0x0) {
          if (((undefined *)0x8 < puVar5) &&
             (uVar6 = (uint)(puVar5 + -1) >> 3, puVar5 != (undefined *)0x8)) {
            do {
              puVar3 = puVar3 + 8;
              *param_1 = puVar4[1];
              param_1[1] = puVar4[3];
              param_1[2] = puVar4[5];
              param_1[3] = puVar4[7];
              param_1[4] = puVar4[9];
              param_1[5] = puVar4[0xb];
              param_1[6] = puVar4[0xd];
              puVar1 = puVar4 + 0xf;
              puVar4 = puVar4 + 0x10;
              param_1[7] = *puVar1;
              param_1 = param_1 + 8;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          iVar2 = (int)puVar5 - (int)puVar3;
          if (puVar3 < puVar5) {
            do {
              puVar1 = puVar4 + 1;
              puVar4 = puVar4 + 2;
              *param_1 = *puVar1;
              param_1 = param_1 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
        }
      }
      else {
        puVar3 = (undefined *)0x0;
        if (puVar5 != (undefined *)0x0) {
          if (((undefined *)0x8 < puVar5) &&
             (uVar6 = (uint)(puVar5 + -1) >> 3, puVar5 != (undefined *)0x8)) {
            do {
              puVar3 = puVar3 + 8;
              *param_2 = *puVar4;
              *param_1 = puVar4[1];
              param_2[1] = puVar4[2];
              param_1[1] = puVar4[3];
              param_2[2] = puVar4[4];
              param_1[2] = puVar4[5];
              param_2[3] = puVar4[6];
              param_1[3] = puVar4[7];
              param_2[4] = puVar4[8];
              param_1[4] = puVar4[9];
              param_2[5] = puVar4[10];
              param_1[5] = puVar4[0xb];
              param_2[6] = puVar4[0xc];
              param_1[6] = puVar4[0xd];
              param_2[7] = puVar4[0xe];
              param_2 = param_2 + 8;
              puVar1 = puVar4 + 0xf;
              puVar4 = puVar4 + 0x10;
              param_1[7] = *puVar1;
              param_1 = param_1 + 8;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          iVar2 = (int)puVar5 - (int)puVar3;
          if (puVar3 < puVar5) {
            do {
              *param_2 = *puVar4;
              param_2 = param_2 + 1;
              puVar1 = puVar4 + 1;
              puVar4 = puVar4 + 2;
              *param_1 = *puVar1;
              param_1 = param_1 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
        }
      }
      *(int *)(DAT_803c1e3c + 8) = *(int *)(DAT_803c1e3c + 8) - (int)puVar5;
      *(undefined2 **)(DAT_803c1e3c + 4) = puVar4;
      if (*(int *)(DAT_803c1e3c + 8) == 0) {
        FUN_800496d4(DAT_803c1e3c);
        DAT_803c1e3c = 0;
        *param_4 = 1;
      }
      else {
        *param_4 = 0;
      }
    }
  }
  return puVar5;
}
