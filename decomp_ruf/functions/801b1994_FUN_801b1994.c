// ===== 801b1994 FUN_801b1994 =====

undefined4 FUN_801b1994(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char cVar6;
  undefined4 *puVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined *local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_800c4b50(DAT_804863d8);
  FUN_801b0718();
  piVar1 = (int *)FUN_801b0c80();
  uVar2 = FUN_801b2e30(param_1);
  if ((((uVar2 != 0) && (piVar3 = (int *)FUN_800a4500(*(int *)(param_1 + 8)), piVar3 != (int *)0x0))
      && (piVar3[0x2e] == 1)) && (piVar3[0x96] == 1)) {
    FUN_801b08a8(piVar3);
    iVar4 = FUN_80097da4();
    cVar6 = FUN_800ed39c(*(int *)(iVar4 + 0xc),*(int *)(param_1 + 8),0x13);
    (**(code **)(*piVar3 + 0x54))((double)FLOAT_80575b98,piVar3,(int)cVar6,1,0);
  }
  puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
  local_20 = *puVar5;
  local_1c = puVar5[1];
  local_18 = puVar5[2];
  FUN_8006e674((double)FLOAT_80575b9c,(double)FLOAT_80575ba0,param_1 + 0x604,0,&local_20,(int *)0x0,
               0,8);
  FUN_80070108(param_1 + 0x604,piVar1[0x1c],0xd3,&DAT_804890c8);
  puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
  local_2c = FLOAT_80575ba4;
  *(undefined4 *)(param_1 + 0x5ec) = *puVar5;
  local_24 = FLOAT_80575bac;
  local_28 = FLOAT_80575ba8;
  *(undefined4 *)(param_1 + 0x5f0) = puVar5[1];
  *(undefined4 *)(param_1 + 0x5f4) = puVar5[2];
  *(int *)(param_1 + 0x5f8) = piVar1[4];
  *(int *)(param_1 + 0x5fc) = piVar1[5];
  *(int *)(param_1 + 0x600) = piVar1[6];
  (**(code **)(*piVar1 + 0x1c))(piVar1,&local_2c);
  (**(code **)(*piVar1 + 0x24))((double)FLOAT_80575bb0,piVar1);
  FUN_80182eac(piVar1);
  FUN_8018306c((int)piVar1);
  piVar1[0x5b] = 0;
  local_38 = DAT_8037243c;
  local_34 = DAT_80372440;
  local_30 = PTR_FUN_80372444;
  FUN_801b2420(param_1,0,&local_38);
  return 1;
}
