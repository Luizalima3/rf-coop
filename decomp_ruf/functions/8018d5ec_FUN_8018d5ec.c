// ===== 8018d5ec FUN_8018d5ec =====

void FUN_8018d5ec(undefined4 param_1,int param_2)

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
      if (param_2 == piVar2[0x3d]) {
        piVar2[0x1d] = piVar2[0x1d] | 0x80000000;
        (**(code **)(*piVar2 + 0x88))(piVar2,1);
      }
      else {
        piVar2[0x1d] = piVar2[0x1d] & 0x7fffffff;
        (**(code **)(*piVar2 + 0x88))(piVar2,0);
      }
    }
  }
  return;
}
