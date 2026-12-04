// ===== 801dada8 FUN_801dada8 =====

void FUN_801dada8(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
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
