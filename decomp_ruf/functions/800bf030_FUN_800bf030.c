// ===== 800bf030 FUN_800bf030 =====

void FUN_800bf030(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) && (param_2 != 3)) {
    param_1[0x286] = 0x78;
  }
  if (param_1[0x571] != -1) {
    FUN_801206f4(-0x7fb46180,param_1[0x571]);
    param_1[0x571] = -1;
  }
  if ((int *)param_1[0x572] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x572]);
    param_1[0x572] = 0;
  }
  if (param_2 == 0x1e) {
    param_1[0x297] = 0;
    param_1[0x299] = -1;
  }
  else if (param_1[0x299] == -1) {
    param_1[0x299] = 3;
  }
  iVar1 = FUN_8007dad4(param_1[0x2b]);
  piVar2 = (int *)FUN_800f2a0c(*(int *)(iVar1 + 0xc));
  if ((*(byte *)(*piVar2 + param_2 * 0x24 + 3) & 2) == 0) {
    param_1[0x27d] = 0;
  }
  else {
    if (param_1[0x27d] != 0) {
      param_1[0x27d] = 0;
      FUN_800694f8(param_1);
    }
    param_1[0x27d] = 1;
  }
  piVar2 = (int *)param_1[0x292];
  if ((piVar2 != (int *)0x0) && (piVar2[0x27] == 0)) {
    uVar3 = (**(code **)(*piVar2 + 0x28))();
    (**(code **)(*(int *)param_1[0x292] + 0x50))((int *)param_1[0x292],uVar3);
    param_1[0x292] = 0;
  }
  FUN_800f33f8(param_1,param_2,param_3,param_4);
  return;
}
