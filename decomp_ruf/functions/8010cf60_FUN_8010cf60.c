// ===== 8010cf60 FUN_8010cf60 =====

void FUN_8010cf60(int param_1,undefined4 param_2)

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
    if ((iVar1 == piVar2[0x1f]) && (param_1 == piVar2[0x3d])) {
      (**(code **)(*piVar2 + 0x7c))(piVar2,0,param_2);
    }
  }
  return;
}
