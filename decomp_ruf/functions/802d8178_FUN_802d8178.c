// ===== 802d8178 FUN_802d8178 =====

uint FUN_802d8178(int param_1,uint param_2)

{
  uint uVar1;
  ushort *puVar2;
  
  for (puVar2 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x10); puVar2 != (ushort *)0x0;
      puVar2 = *(ushort **)(puVar2 + 4)) {
    if ((*puVar2 <= param_2) && (param_2 <= puVar2[1])) {
      uVar1 = FUN_802d8314(param_1,puVar2,param_2);
      goto LAB_802d81d8;
    }
  }
  uVar1 = 0xffff;
LAB_802d81d8:
  if ((uVar1 & 0xffff) == 0xffff) {
    uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x14) + 2);
  }
  uVar1 = uVar1 & 0xffff;
  puVar2 = *(ushort **)(*(int *)(param_1 + 0x14) + 0xc);
  do {
    if (puVar2 == (ushort *)0x0) {
      puVar2 = (ushort *)(*(int *)(param_1 + 0x14) + 4);
LAB_802d8240:
      return (uint)*(byte *)(puVar2 + 1) << 8 | (uint)*puVar2 << 0x10;
    }
    if ((*puVar2 <= uVar1) && (uVar1 <= puVar2[1])) {
      puVar2 = (ushort *)((int)puVar2 + (uVar1 - *puVar2) * 3 + 8);
      goto LAB_802d8240;
    }
    puVar2 = *(ushort **)(puVar2 + 2);
  } while( true );
}
