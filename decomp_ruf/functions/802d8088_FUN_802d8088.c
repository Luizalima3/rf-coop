// ===== 802d8088 FUN_802d8088 =====

bool FUN_802d8088(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  ushort *puVar3;
  
  puVar3 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x10);
  do {
    if (puVar3 == (ushort *)0x0) {
      uVar2 = 0xffff;
LAB_802d80ec:
      bVar1 = (uVar2 & 0xffff) != 0xffff;
      if (bVar1) {
        *(short *)(*(int *)(param_1 + 0x14) + 2) = (short)uVar2;
      }
      return bVar1;
    }
    if ((*puVar3 <= param_2) && (param_2 <= puVar3[1])) {
      uVar2 = FUN_802d8314(param_1,puVar3,param_2);
      goto LAB_802d80ec;
    }
    puVar3 = *(ushort **)(puVar3 + 4);
  } while( true );
}
