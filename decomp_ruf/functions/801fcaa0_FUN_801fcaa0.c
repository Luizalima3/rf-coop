// ===== 801fcaa0 FUN_801fcaa0 =====

void FUN_801fcaa0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = FUN_80052e18();
  iVar5 = *(int *)(param_9 + 0x1c);
  uVar4 = 0x804e0000;
  *(undefined **)(iVar5 + 0xd4) = puVar1;
  iVar2 = FUN_801f4324(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       0x804e0000,iVar5,param_12,param_13,param_14,param_15,param_16);
  iVar2 = FUN_801f4780(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar4,
                       iVar5,param_12,param_13,param_14,param_15,param_16);
  iVar5 = *(int *)(iVar2 + 0x18);
  FUN_801f8638((int)puVar1,0,-1);
  iVar2 = 0;
  do {
    puVar3 = (ushort *)FUN_8013f5f0(iVar5,(char)iVar2 + '\x01');
    if ((puVar3 != (ushort *)0x0) && (*puVar3 != 0)) {
      FUN_801f880c(puVar1,puVar3);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  FUN_801f8890(puVar1,1);
  FUN_801f897c(puVar1,0);
  return;
}
