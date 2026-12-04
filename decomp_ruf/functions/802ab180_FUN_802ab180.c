// ===== 802ab180 FUN_802ab180 =====

void FUN_802ab180(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  if ((*(char *)(param_2 + 2) != '\0') &&
     (uVar1 = *(ushort *)(param_2 + 4), *(ushort *)(param_1 + 0x38) = uVar1, 0x69b < uVar1)) {
    *(undefined2 *)(param_2 + 4) = 0x69b;
    *(undefined2 *)(param_1 + 0x38) = 0x69b;
  }
  if (*(char *)(param_2 + 6) != '\0') {
    uVar2 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x5c) = uVar2;
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 100) = uVar2;
    uVar2 = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x6c) = uVar2;
  }
  if ((*(char *)(param_2 + 0x20) != '\0') && (*(short *)(param_2 + 0x22) != 0)) {
    *(short *)(param_1 + 0x3c) = *(short *)(param_2 + 0x22);
    iVar4 = *(int *)(param_1 + 0x10);
    if (*(ushort *)(param_2 + 0x22) < *(ushort *)(iVar4 + 0x32)) {
      *(ushort *)(iVar4 + 0x32) = *(ushort *)(param_2 + 0x22);
      uVar1 = *(ushort *)(param_2 + 0x22);
      if (uVar1 < 0x500) {
        piVar3 = FUN_8028a274(2);
        if (piVar3 != (int *)0x0) {
          FUN_802a1868((undefined2 *)piVar3,(uint)*(ushort *)(iVar4 + 0x28),
                       ((uint)uVar1 * 8 + 3) / 5 & 0xffff);
        }
      }
    }
  }
  return;
}
