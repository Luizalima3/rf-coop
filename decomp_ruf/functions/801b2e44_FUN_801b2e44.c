// ===== 801b2e44 FUN_801b2e44 =====

void FUN_801b2e44(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1 + 0x21;
  iVar1 = 0;
  piVar3 = param_1;
  do {
    (**(code **)(*param_1 + 0x2c))((double)(float)piVar3[0x14e],param_1,piVar2,1);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x25;
    piVar3 = piVar3 + 6;
  } while (iVar1 < 8);
  return;
}
