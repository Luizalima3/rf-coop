// ===== 802ec464 FUN_802ec464 =====

void FUN_802ec464(int param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x38);
    uVar4 = *(uint *)(param_1 + 0x3c) >> 0xf & 7;
    iVar1 = param_2 - uVar4;
    puVar2 = (undefined1 *)
             ((*(uint *)(param_1 + 0x3c) >> 0xd & 0x1c) +
             (uVar3 >> 3 & 4) +
             (uVar3 >> 0xc & 4) + (uVar3 >> 0x12 & 0x3c) +
             (uVar3 >> 4 & 4) + (uVar3 >> 5 & 4) + (uVar3 >> 6 & 4) +
             *(int *)(param_1 + 0x40) + (uVar3 >> 0x18 & 0xf) * 0x14 + (uVar3 >> 0x1c) * 0x1c);
    if (uVar4 < param_2) {
      do {
        if (puVar2 != (undefined1 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
        }
        puVar2 = puVar2 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  *(uint *)(param_1 + 0x3c) = (param_2 & 7) << 0xf | *(uint *)(param_1 + 0x3c) & 0xfffc7fff;
  return;
}
