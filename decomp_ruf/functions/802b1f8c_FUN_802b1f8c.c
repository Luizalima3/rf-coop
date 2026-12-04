// ===== 802b1f8c FUN_802b1f8c =====

undefined4 * FUN_802b1f8c(int param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_3 == 0) {
    puVar1 = *(undefined4 **)(param_1 + 8);
  }
  else {
    puVar1 = *(undefined4 **)(param_3 + 4);
  }
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar2 = (undefined4 *)*puVar1;
    while( true ) {
      if (puVar2 == (undefined4 *)0x0) goto LAB_802b2044;
      if ((*(short *)(puVar2 + 1) == 1) && ((int)(uint)*(ushort *)((int)puVar2 + 6) >> 0xc == 6))
      break;
      if (((*(short *)(puVar2 + 1) == 3) && ((int)(uint)*(ushort *)((int)puVar2 + 6) >> 0xc == 3))
         && (((*(ushort *)((int)puVar2 + 6) & 0xfff) == 2 && (*(ushort *)(puVar2 + 2) == param_2))))
      {
        return puVar1;
      }
      puVar2 = (undefined4 *)*puVar2;
    }
    for (puVar2 = (undefined4 *)puVar2[2]; puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      if ((((int)(uint)*(ushort *)((int)puVar2 + 6) >> 0xc == 3) &&
          ((*(ushort *)((int)puVar2 + 6) & 0xfff) == 2)) && (*(ushort *)(puVar2 + 2) == param_2)) {
        return puVar1;
      }
    }
LAB_802b2044:
    puVar1 = (undefined4 *)puVar1[1];
  } while( true );
}
