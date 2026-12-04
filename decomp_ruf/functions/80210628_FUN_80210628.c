// ===== 80210628 FUN_80210628 =====

void FUN_80210628(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_800f2c58(param_1);
  (**(code **)(param_1[0x40a] + 0x10))(param_1 + 0x40a);
  piVar2 = param_1 + 0x122;
  iVar1 = 0;
  param_1[0x473] = param_1[0x96];
  param_1[0x474] = param_1[0x97];
  param_1[0x475] = param_1[0x98];
  param_1[0x476] = param_1[0x99];
  param_1[0x477] = param_1[0x9a];
  param_1[0x478] = param_1[0x9b];
  param_1[0x479] = param_1[0x9c];
  param_1[0x47a] = param_1[0x9d];
  param_1[0x47b] = param_1[0x9e];
  piVar3 = piVar2;
  do {
    (**(code **)(*piVar3 + 0x10))(piVar3);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x3e;
  } while (iVar1 < 0xc);
  FUN_800515dc(param_1 + 0x95);
  FUN_800515dc(param_1 + 0x472);
  iVar1 = 0;
  do {
    FUN_800515dc(piVar2 + 0x2b);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x3e;
  } while (iVar1 < 0xc);
  return;
}
