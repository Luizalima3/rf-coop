// ===== 8025e9a4 FUN_8025e9a4 =====

ushort * FUN_8025e9a4(int param_1,int param_2,int *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  byte abStack_2018 [8204];
  
  FUN_8000443c((int)abStack_2018,0,0x2000);
  if ((param_1 == 0) && (param_1 = *param_3, param_1 == 0)) {
    puVar4 = (ushort *)0x0;
  }
  else {
    puVar4 = (ushort *)(param_2 + -2);
    while( true ) {
      puVar4 = puVar4 + 1;
      uVar1 = *puVar4;
      if (uVar1 == 0) break;
      abStack_2018[uVar1 >> 3] = abStack_2018[uVar1 >> 3] | (byte)(1 << (uVar1 & 7));
    }
    puVar4 = (ushort *)(param_1 + -2);
    do {
      puVar4 = puVar4 + 1;
      uVar1 = *puVar4;
      if (uVar1 == 0) break;
    } while (((int)(char)abStack_2018[uVar1 >> 3] & 1 << (uVar1 & 7)) != 0);
    puVar2 = puVar4;
    if (uVar1 == 0) {
      puVar4 = (ushort *)0x0;
      *param_3 = 0;
    }
    else {
      do {
        puVar3 = puVar2;
        puVar2 = puVar3 + 1;
        uVar1 = *puVar2;
        if (uVar1 == 0) break;
      } while (((int)(char)abStack_2018[uVar1 >> 3] & 1 << (uVar1 & 7)) == 0);
      if (uVar1 == 0) {
        puVar3 = DAT_80570c08;
      }
      else {
        puVar3 = puVar3 + 2;
        *puVar2 = 0;
      }
      if (puVar4 == (ushort *)0x0) {
        *param_3 = 0;
      }
      else {
        *param_3 = (int)puVar3;
      }
    }
  }
  return puVar4;
}
