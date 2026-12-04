// ===== 802b2058 FUN_802b2058 =====

undefined4 * FUN_802b2058(int param_1,ushort *param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_3 == 0) {
    puVar3 = *(undefined4 **)(param_1 + 8);
  }
  else {
    puVar3 = *(undefined4 **)(param_3 + 4);
  }
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar2 = (undefined4 *)*puVar3;
    while( true ) {
      if (puVar2 == (undefined4 *)0x0) goto LAB_802b2134;
      if ((*(short *)(puVar2 + 1) == 1) && ((int)(uint)*(ushort *)((int)puVar2 + 6) >> 0xc == 6))
      break;
      if (((*(short *)(puVar2 + 1) == 3) && ((int)(uint)*(ushort *)((int)puVar2 + 6) >> 0xc == 3))
         && (uVar1 = FUN_802b70b4(param_2,(int)puVar2), (uVar1 & 0xff) != 0)) {
        return puVar3;
      }
      puVar2 = (undefined4 *)*puVar2;
    }
    for (puVar2 = (undefined4 *)puVar2[2]; puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      if (((int)(uint)*(ushort *)((int)puVar2 + 6) >> 0xc == 3) &&
         (uVar1 = FUN_802b70b4(param_2,(int)puVar2), (uVar1 & 0xff) != 0)) {
        return puVar3;
      }
    }
LAB_802b2134:
    puVar3 = (undefined4 *)puVar3[1];
  } while( true );
}
