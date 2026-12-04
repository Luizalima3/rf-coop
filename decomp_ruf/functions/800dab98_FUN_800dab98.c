// ===== 800dab98 FUN_800dab98 =====

void FUN_800dab98(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar5 = FUN_80255a0c();
  piVar4 = (int *)((ulonglong)uVar5 >> 0x20);
  if (param_4 != 0) {
    iVar1 = FUN_8007f0c4((int)uVar5,0);
    iVar2 = FUN_8007f03c((int)uVar5,0);
    puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x28))(piVar4);
    local_28 = *puVar3;
    local_24 = puVar3[1];
    local_20 = puVar3[2];
    if (param_3 != (undefined4 *)0x0) {
      local_28 = *param_3;
      local_24 = param_3[1];
      local_20 = param_3[2];
    }
    if ((&DAT_8035616c)[iVar1] == 0) {
      piVar4 = FUN_800d783c(iVar1,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    else {
      piVar4 = FUN_800d7768(iVar1,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    if (param_5 == 0) {
      iVar2 = -1;
    }
    if (piVar4 != (int *)0x0) {
      iVar1 = FUN_8010b43c(&DAT_804b9da0,-1);
      piVar4[8] = iVar1;
      piVar4[9] = 0;
      if (iVar2 != -1) {
        iVar1 = FUN_8010b43c(&DAT_804b9da0,iVar2);
        piVar4[8] = iVar1;
        piVar4[9] = 0;
      }
    }
  }
  FUN_80255a58();
  return;
}
