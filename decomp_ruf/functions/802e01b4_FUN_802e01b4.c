// ===== 802e01b4 FUN_802e01b4 =====

bool FUN_802e01b4(int param_1,uint param_2)

{
  uint uVar1;
  ushort *puVar2;
  
  if (param_2 == *(ushort *)(param_1 + 0x18)) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x1a);
  }
  else {
    *(short *)(param_1 + 0x18) = (short)param_2;
    for (puVar2 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x10); puVar2 != (ushort *)0x0;
        puVar2 = *(ushort **)(puVar2 + 4)) {
      if ((*puVar2 <= param_2) && (param_2 <= puVar2[1])) {
        uVar1 = FUN_802e055c(param_1,puVar2,param_2);
        *(short *)(param_1 + 0x1a) = (short)uVar1;
        uVar1 = uVar1 & 0xffff;
        goto LAB_802e023c;
      }
    }
    *(undefined2 *)(param_1 + 0x1a) = 0xffff;
    uVar1 = 0xffff;
  }
LAB_802e023c:
  if (uVar1 != 0xffff) {
    *(short *)(*(int *)(param_1 + 0x14) + 2) = (short)uVar1;
  }
  return uVar1 != 0xffff;
}
