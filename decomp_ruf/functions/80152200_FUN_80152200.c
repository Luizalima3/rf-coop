// ===== 80152200 FUN_80152200 =====

void FUN_80152200(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  
  piVar10 = param_9 + 0x5a8;
  iVar8 = 0;
  piVar9 = param_9;
  do {
    iVar4 = (**(code **)(*param_9 + 0x1f8))(param_9,iVar8);
    puVar5 = (ushort *)FUN_8007d13c(iVar4);
    uVar1 = *puVar5;
    iVar4 = FUN_8007d13c(iVar4);
    uVar3 = countLeadingZeros(iVar8);
    uVar2 = *(ushort *)(iVar4 + 2);
    uVar11 = FUN_80152964((int)piVar10,param_9,0x15 - (uVar3 >> 5 & 1));
    piVar6 = (int *)FUN_800545e4();
    uVar7 = FUN_80058314(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb966a8,
                         (uint)uVar2,1);
    iVar4 = FUN_80057fd8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)&DAT_80469958,(uint)uVar1,1);
    iVar4 = FUN_8005854c(&DAT_80469958,iVar4,uVar7,piVar6);
    iVar8 = iVar8 + 1;
    piVar9[0x5b6] = iVar4;
    piVar10 = piVar10 + 0x7c;
    piVar9 = piVar9 + 0x7c;
  } while (iVar8 < 2);
  FUN_800b2b40((int)param_9,param_9 + 0x5a4);
  return;
}
