// ===== 801c2e10 FUN_801c2e10 =====

void FUN_801c2e10(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = (int *)FUN_80255a0c();
  piVar5 = piVar1;
  for (iVar4 = 0; iVar4 < piVar1[0x350]; iVar4 = iVar4 + 1) {
    if (piVar5[0x352] == 0) {
      puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
      piVar3 = FUN_800d7768(0x84,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
      piVar5[0x352] = (int)piVar3;
    }
    piVar5 = piVar5 + 1;
  }
  FUN_80255a58();
  return;
}
