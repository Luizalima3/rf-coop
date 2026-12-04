// ===== 801a2454 FUN_801a2454 =====

void FUN_801a2454(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_801a3958((int)param_1,0);
  FUN_801a3958((int)param_1,8);
  FUN_8007f7e4(param_1);
  (**(code **)(*param_1 + 0x18c))(param_1,0,1,9,1);
  param_1[0x37e] = 0;
  param_1[0x339] = 2;
  param_1[0x33f] = 0;
  puVar4 = DAT_8046ad74;
  while( true ) {
    if (puVar4 == (undefined4 *)0x0) break;
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    puVar4 = puVar3;
    if (((piVar2[0x27] < 0) && (piVar2 != param_1)) &&
       (iVar1 = (**(code **)(*piVar2 + 0x140))(piVar2), iVar1 == 0)) {
      (**(code **)(*piVar2 + 0x174))(piVar2,0);
    }
  }
  return;
}
