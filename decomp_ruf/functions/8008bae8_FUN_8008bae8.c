// ===== 8008bae8 FUN_8008bae8 =====

void FUN_8008bae8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  uVar11 = FUN_802559f4();
  if ((uint)uVar11 < 0x40) {
    piVar2 = (int *)FUN_800545e4();
    uVar3 = FUN_80050dd4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                         0x37f,1,0,0xffffffff);
    FUN_800510bc(uVar3,(undefined4 *)0x0);
    iVar1 = (uint)uVar11 * 8;
    uVar10 = (uint)DAT_80492821;
    uVar9 = *(uint *)(uVar3 + iVar1 + 4);
    iVar7 = 0;
    iVar6 = 0;
    for (uVar8 = 0; uVar8 < uVar9; uVar8 = uVar8 + 1) {
      iVar4 = *(int *)(*(int *)(uVar3 + iVar1) + iVar6);
      if ((&DAT_8035616c)[iVar4] != 0) {
        iVar5 = *(int *)(uVar3 + iVar1) + iVar6;
        if ((1 << uVar10 & *(uint *)(iVar5 + 0x28)) != 0) {
          local_38 = *(undefined4 *)(iVar5 + 0xc);
          local_3c = *(undefined4 *)(iVar5 + 8);
          local_40 = *(undefined4 *)(iVar5 + 4);
          iVar5 = *(int *)(uVar3 + iVar1) + iVar6;
          local_44 = *(undefined4 *)(iVar5 + 0x18);
          local_48 = *(undefined4 *)(iVar5 + 0x14);
          local_4c = *(undefined4 *)(iVar5 + 0x10);
          piVar2 = FUN_800d7768(iVar4,&local_40,&local_4c,(float *)&DAT_804890c8);
          iVar4 = (int)((ulonglong)uVar11 >> 0x20) + iVar7;
          iVar7 = iVar7 + 4;
          *(int **)(iVar4 + 0x3f20) = piVar2;
        }
      }
      iVar6 = iVar6 + 0x2c;
    }
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,uVar3);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),uVar3);
      }
    }
    else {
      FUN_80040e98(*piVar2,uVar3);
    }
  }
  FUN_80255a40();
  return;
}
