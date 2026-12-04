// ===== 802ec344 FUN_802ec344 =====

void FUN_802ec344(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  if (param_2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x38);
    uVar1 = *(uint *)(param_1 + 0x3c) >> 9 & 0x1f;
    iVar2 = param_2 - uVar1;
    puVar4 = (undefined1 *)
             ((*(uint *)(param_1 + 0x3c) >> 5 & 0x1f0) +
             (uVar3 >> 3 & 4) + (uVar3 >> 0xd & 0x1c) +
             *(int *)(param_1 + 0x40) +
             ((uVar3 >> 0x12 & 3) + (uVar3 >> 0x18 & 0xf)) * 0x14 + (uVar3 >> 0x1c) * 0x1c +
             (uVar3 >> 4 & 4) +
             (uVar3 >> 0xc & 4) + (uVar3 >> 5 & 4) + (uVar3 >> 0x12 & 0x3c) + (uVar3 >> 6 & 4));
    if (uVar1 < param_2) {
      do {
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0xff;
          puVar4[1] = 4;
          puVar4[2] = 0xff;
          puVar4[3] = 0;
          puVar4[4] = 0xff;
          puVar4[5] = 0xaf;
          puVar4[8] = 0x77;
          puVar4[9] = 0x57;
          puVar4[6] = 0;
          puVar4[7] = 0x61;
          puVar4[10] = 0;
          puVar4[0xb] = 0x81;
          puVar4[0xc] = 0;
          puVar4[0xd] = 0;
          puVar4[0xe] = 0;
          puVar4[0xf] = 0;
        }
        puVar4 = puVar4 + 0x10;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  *(uint *)(param_1 + 0x3c) = (param_2 & 0x1f) << 9 | *(uint *)(param_1 + 0x3c) & 0xffffc1ff;
  return;
}
