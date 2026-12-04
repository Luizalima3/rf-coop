// ===== 801bdca4 FUN_801bdca4 =====

void FUN_801bdca4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_9 + 0x2d8);
  iVar1 = 0;
  do {
    FUN_801f10e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2);
    FUN_801f100c(piVar2,-0x7fcc477d);
    param_1 = FUN_801f10b8((int)piVar2,0);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1a;
  } while (iVar1 < 10);
  return;
}
