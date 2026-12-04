// ===== 802e02c4 FUN_802e02c4 =====

uint FUN_802e02c4(int param_1,uint param_2)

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
        goto LAB_802e034c;
      }
    }
    *(undefined2 *)(param_1 + 0x1a) = 0xffff;
    uVar1 = 0xffff;
  }
LAB_802e034c:
  if (uVar1 == 0xffff) {
    uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x14) + 2);
  }
  puVar2 = *(ushort **)(*(int *)(param_1 + 0x14) + 0xc);
  do {
    if (puVar2 == (ushort *)0x0) {
      puVar2 = (ushort *)(*(int *)(param_1 + 0x14) + 4);
LAB_802e03b0:
      return (uint)*(byte *)(puVar2 + 1) << 8 | (uint)*puVar2 << 0x10;
    }
    if ((*puVar2 <= uVar1) && (uVar1 <= puVar2[1])) {
      puVar2 = (ushort *)((int)puVar2 + (uVar1 - *puVar2) * 3 + 8);
      goto LAB_802e03b0;
    }
    puVar2 = *(ushort **)(puVar2 + 2);
  } while( true );
}
