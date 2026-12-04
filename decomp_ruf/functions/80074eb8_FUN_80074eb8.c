// ===== 80074eb8 FUN_80074eb8 =====

void FUN_80074eb8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = DAT_8046b7e4;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) break;
    puVar1 = (undefined4 *)*puVar2;
    piVar3 = (int *)puVar2[2];
    puVar2 = puVar1;
    if (piVar3[0x27] < 0) {
      (**(code **)(*piVar3 + 0x54))((double)FLOAT_8057272c,piVar3,piVar3[0x40],1,1);
      (**(code **)(*piVar3 + 0xc))(piVar3);
      (**(code **)(*piVar3 + 0x10))(piVar3);
    }
  }
  puVar2 = DAT_8046ad74;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) break;
    puVar1 = (undefined4 *)*puVar2;
    piVar3 = (int *)puVar2[2];
    puVar2 = puVar1;
    if (piVar3[0x27] < 0) {
      (**(code **)(*piVar3 + 0x54))((double)FLOAT_8057272c,piVar3,piVar3[0x40],1,1);
      (**(code **)(*piVar3 + 0xc))(piVar3);
      (**(code **)(*piVar3 + 0x10))(piVar3);
    }
  }
  return;
}
