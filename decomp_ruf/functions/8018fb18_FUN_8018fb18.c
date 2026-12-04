// ===== 8018fb18 FUN_8018fb18 =====

void FUN_8018fb18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 int param_13)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  undefined8 uVar6;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar6 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  piVar4 = (int *)(iVar2 + (int)uVar6 * 0x54 + 200);
  uVar1 = FUN_80320fe4(piVar4);
  if (uVar1 != 0) {
    FUN_80157e6c(piVar4);
  }
  if (param_12 != 0) {
    iVar3 = -1;
    switch(param_11) {
    case 1:
      iVar3 = 0xa5;
      break;
    case 2:
      iVar3 = 0xa4;
      break;
    case 3:
      iVar3 = 0x33;
      break;
    case 4:
      iVar3 = 0x3e;
      break;
    case 5:
      iVar3 = 0x3e;
      break;
    case 6:
      iVar3 = 0xa2;
      break;
    case 7:
      iVar3 = 0x32;
      break;
    case 8:
      iVar3 = 0xa3;
    }
    if (((iVar3 != -1) &&
        (iVar2 = FUN_80190000(iVar2,*(int *)(iVar2 + (int)uVar6 * 4 + 4)), iVar2 != 0)) &&
       (*(int *)(iVar2 + 0x70) != 0)) {
      dVar5 = (double)FLOAT_80575330;
      local_24 = FLOAT_80575330;
      local_20 = FLOAT_8057533c;
      local_1c = FLOAT_80575330;
      iVar2 = FUN_80031cf8(*(int *)(iVar2 + 0x70),0xd);
      iVar2 = *(int *)(iVar2 + 0x50);
      local_30 = *(undefined4 *)(iVar2 + 0xc);
      local_2c = *(undefined4 *)(iVar2 + 0x1c);
      local_28 = *(undefined4 *)(iVar2 + 0x2c);
      if ((&DAT_8035616c)[iVar3] == 0) {
        iVar2 = FUN_800d7900(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                             &local_30,piVar4);
        if (iVar2 != 0) {
          local_48 = local_24;
          local_44 = local_20;
          local_40 = local_1c;
          FUN_801581cc(piVar4,&local_48);
        }
      }
      else {
        iVar2 = FUN_800d7908(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                             &local_30,piVar4);
        if (iVar2 != 0) {
          local_3c = local_24;
          local_38 = local_20;
          local_34 = local_1c;
          FUN_801581cc(piVar4,&local_3c);
        }
      }
      if (param_13 != 0) {
        FUN_80157f70((int)piVar4,0x3c);
      }
    }
  }
  FUN_80255a54();
  return;
}
