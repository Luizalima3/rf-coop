// ===== 801dc614 FUN_801dc614 =====

void FUN_801dc614(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_18 [5];
  
  *param_1 = param_2;
  local_18[0] = param_2;
  iVar1 = FUN_80149544(local_18);
  param_1[1] = iVar1;
  iVar1 = FUN_8014955c(local_18);
  param_1[2] = iVar1;
  iVar1 = FUN_80149574(local_18);
  param_1[3] = iVar1;
  iVar1 = FUN_8014958c(local_18);
  param_1[4] = iVar1;
  iVar1 = FUN_801495a4(local_18);
  param_1[5] = iVar1;
  iVar1 = FUN_801495ec(local_18);
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[6] = iVar1 * 100;
  param_1[7] = iVar1 * 100;
  uVar2 = FUN_801495bc(local_18);
  *(short *)((int)param_1 + 0x22) = (short)uVar2;
  uVar2 = FUN_801495d4(local_18);
  *(short *)(param_1 + 9) = (short)uVar2;
  uVar2 = FUN_80149604(local_18);
  *(short *)((int)param_1 + 0x26) = (short)uVar2;
  uVar2 = FUN_8014961c(local_18);
  *(char *)(param_1 + 10) = (char)uVar2;
  uVar2 = FUN_8014961c(local_18);
  *(char *)(param_1 + 0xb) = (char)uVar2;
  uVar2 = FUN_80149634(local_18);
  *(char *)((int)param_1 + 0x29) = (char)uVar2;
  uVar2 = FUN_80149634(local_18);
  *(char *)((int)param_1 + 0x2d) = (char)uVar2;
  uVar2 = FUN_8014964c(local_18);
  *(char *)((int)param_1 + 0x2a) = (char)uVar2;
  uVar2 = FUN_8014964c(local_18);
  *(char *)((int)param_1 + 0x2e) = (char)uVar2;
  uVar2 = FUN_80149664(local_18);
  *(char *)((int)param_1 + 0x2b) = (char)uVar2;
  uVar2 = FUN_80149664(local_18);
  *(char *)((int)param_1 + 0x2f) = (char)uVar2;
  return;
}
