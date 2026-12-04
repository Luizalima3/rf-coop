// ===== 801b28b4 FUN_801b28b4 =====

void FUN_801b28b4(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_805706e8;
  puVar4 = DAT_8046adec;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    puVar4 = puVar3;
    if (iVar1 == piVar2[0x1f]) {
      (**(code **)(*piVar2 + 0x7c))(piVar2,0,5);
    }
  }
  return;
}
