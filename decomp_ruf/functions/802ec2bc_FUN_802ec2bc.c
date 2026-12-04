// ===== 802ec2bc FUN_802ec2bc =====

void FUN_802ec2bc(int param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x3c) >> 0x14 & 0xf;
    iVar1 = param_2 - uVar3;
    puVar2 = (undefined1 *)
             ((*(uint *)(param_1 + 0x3c) >> 0x12 & 0x3c) +
             (*(uint *)(param_1 + 0x38) >> 0x1c) * 0x1c +
             *(int *)(param_1 + 0x40) + (*(uint *)(param_1 + 0x38) >> 0x18 & 0xf) * 0x14);
    if (uVar3 < param_2) {
      do {
        if (puVar2 != (undefined1 *)0x0) {
          puVar2[3] = 0;
          *puVar2 = 1;
          puVar2[1] = 4;
          puVar2[2] = 0x3c;
        }
        puVar2 = puVar2 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  *(uint *)(param_1 + 0x3c) = (param_2 & 0xf) << 0x14 | *(uint *)(param_1 + 0x3c) & 0xff0fffff;
  return;
}
