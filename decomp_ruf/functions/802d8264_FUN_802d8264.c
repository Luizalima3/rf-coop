// ===== 802d8264 FUN_802d8264 =====

void FUN_802d8264(int param_1,int *param_2,uint param_3)

{
  ushort *puVar1;
  uint uVar2;
  
  puVar1 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x10);
  do {
    if (puVar1 == (ushort *)0x0) {
      uVar2 = 0xffff;
LAB_802d82c8:
      if ((uVar2 & 0xffff) == 0xffff) {
        uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x14) + 2);
      }
      FUN_802d83e8(param_1,param_2,uVar2 & 0xffff);
      return;
    }
    if ((*puVar1 <= param_3) && (param_3 <= puVar1[1])) {
      uVar2 = FUN_802d8314(param_1,puVar1,param_3);
      goto LAB_802d82c8;
    }
    puVar1 = *(ushort **)(puVar1 + 4);
  } while( true );
}
