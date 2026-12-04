// ===== 800f2710 FUN_800f2710 =====

undefined4
FUN_800f2710(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            uint *param_9,undefined4 param_10,int param_11,undefined1 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar6;
  
  iVar5 = param_11;
  puVar1 = FUN_800545e4();
  if (*(int *)(puVar1 + 0x10) == 0) {
    iVar2 = FUN_80094e44((int)(puVar1 + 0x24));
    iVar2 = iVar2 << 4;
  }
  else {
    iVar2 = *(int *)(puVar1 + 4) - *(int *)(puVar1 + 8);
  }
  iVar2 = iVar2 + -0x100000;
  DAT_8057122c = iVar2;
  piVar3 = (int *)FUN_800545e4();
  if (iVar2 == 0) {
    DAT_80571228 = 0;
  }
  else if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      iVar5 = piVar3[3];
      iVar4 = *piVar3;
      piVar3 = piVar3 + 6;
      DAT_80571228 = FUN_80040cd8(iVar4,iVar2,iVar5,piVar3);
      param_1 = extraout_f1_00;
    }
    else {
      DAT_80571228 = FUN_80094e80((int)(piVar3 + 9),0x20,iVar2);
      iVar5 = iVar2;
    }
  }
  else {
    iVar5 = piVar3[3];
    iVar4 = *piVar3;
    piVar3 = piVar3 + 6;
    DAT_80571228 = FUN_80040db8(iVar4,iVar2,iVar5,piVar3);
    param_1 = extraout_f1;
  }
  uVar6 = FUN_80041274(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80571228,
                       DAT_8057122c,iVar5,piVar3,param_13,param_14,param_15,param_16);
  FUN_8004122c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800411a4(param_11);
  FUN_800411b4(param_12);
  uVar6 = FUN_800411c4((1U - DAT_80571100 | DAT_80571100 - 1U) >> 0x1f);
  FUN_80041024(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,iVar5,
               piVar3,param_13,param_14,param_15,param_16);
  return 1;
}
