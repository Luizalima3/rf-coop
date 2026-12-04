// ===== 802ddbc0 FUN_802ddbc0 =====

void FUN_802ddbc0(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  puVar6 = DAT_805480e8;
  if (DAT_805480ec != 0) {
    for (; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
      if (puVar6[1] - 1 < 2) {
        piVar7 = puVar6 + 0x907;
        for (uVar5 = 0; uVar5 < *(ushort *)(puVar6 + 2); uVar5 = uVar5 + 1) {
          if (piVar7[9] - 1U < 2) {
            uVar4 = piVar7[7];
            if (uVar4 < (uint)piVar7[8]) {
              piVar7[8] = piVar7[8] - uVar4;
            }
            else {
              while ((uint)piVar7[8] <= uVar4) {
                uVar4 = uVar4 - piVar7[8];
                FUN_802dd6f4((int)(puVar6 + 5),piVar7);
                if (piVar7[9] == 0) break;
                bVar1 = *(byte *)piVar7[3];
                uVar3 = bVar1 & 0x7f;
                while ((bVar1 & 0x80) != 0) {
                  iVar2 = piVar7[3];
                  piVar7[3] = iVar2 + 1;
                  bVar1 = *(byte *)(iVar2 + 1);
                  uVar3 = uVar3 * 0x80 + (bVar1 & 0x7f);
                }
                piVar7[3] = piVar7[3] + 1;
                piVar7[8] = uVar3 << 0x10;
              }
              piVar7[8] = piVar7[8] - uVar4;
            }
          }
          piVar7 = piVar7 + 10;
        }
      }
      if (puVar6[4] != 0) {
        if (puVar6[1] == 2) {
          FUN_802dde6c();
          FUN_802dde6c();
        }
        else {
          FUN_802dde6c();
        }
      }
    }
  }
  return;
}
