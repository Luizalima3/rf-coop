// ===== 801b10dc FUN_801b10dc =====

void FUN_801b10dc(int param_1)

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
      if (param_1 == 0) {
        (**(code **)(*piVar2 + 0x7c))(piVar2,0,8);
      }
      piVar2[0x1d] = param_1 << 0x1f | piVar2[0x1d] & 0x7fffffffU;
      (**(code **)(*piVar2 + 0x88))(piVar2,param_1);
    }
  }
  return;
}
