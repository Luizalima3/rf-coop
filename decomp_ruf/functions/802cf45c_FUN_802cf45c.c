// ===== 802cf45c FUN_802cf45c =====

void FUN_802cf45c(int param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x50) >> 0x14 & 0xf;
  iVar3 = (*(uint *)(param_1 + 0x4c) >> 0x17 & 0x1e0) +
          *(int *)(param_1 + 0x58) + (*(uint *)(param_1 + 0x4c) >> 0x18 & 0xf) * 0x14;
  if (uVar4 < param_2) {
    if ((8 < param_2 - uVar4) && (uVar4 <= param_2)) {
      uVar5 = (param_2 - 1) - uVar4 >> 3;
      puVar2 = (undefined1 *)(iVar3 + uVar4 * 4);
      if (uVar4 < param_2 - 8) {
        do {
          *puVar2 = 1;
          uVar4 = uVar4 + 8;
          puVar2[1] = 4;
          puVar2[2] = 0x3c;
          puVar2[3] = 0;
          puVar2[4] = 1;
          puVar2[5] = 4;
          puVar2[6] = 0x3c;
          puVar2[7] = 0;
          puVar2[8] = 1;
          puVar2[9] = 4;
          puVar2[10] = 0x3c;
          puVar2[0xb] = 0;
          puVar2[0xc] = 1;
          puVar2[0xd] = 4;
          puVar2[0xe] = 0x3c;
          puVar2[0xf] = 0;
          puVar2[0x10] = 1;
          puVar2[0x11] = 4;
          puVar2[0x12] = 0x3c;
          puVar2[0x13] = 0;
          puVar2[0x14] = 1;
          puVar2[0x15] = 4;
          puVar2[0x16] = 0x3c;
          puVar2[0x17] = 0;
          puVar2[0x18] = 1;
          puVar2[0x19] = 4;
          puVar2[0x1a] = 0x3c;
          puVar2[0x1b] = 0;
          puVar2[0x1c] = 1;
          puVar2[0x1d] = 4;
          puVar2[0x1e] = 0x3c;
          puVar2[0x1f] = 0;
          puVar2 = puVar2 + 0x20;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    iVar1 = param_2 - uVar4;
    puVar2 = (undefined1 *)(iVar3 + uVar4 * 4);
    if (uVar4 < param_2) {
      do {
        *puVar2 = 1;
        puVar2[1] = 4;
        puVar2[2] = 0x3c;
        puVar2[3] = 0;
        puVar2 = puVar2 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  *(uint *)(param_1 + 0x50) = (param_2 & 0xf) << 0x14 | *(uint *)(param_1 + 0x50) & 0xff0fffff;
  return;
}
