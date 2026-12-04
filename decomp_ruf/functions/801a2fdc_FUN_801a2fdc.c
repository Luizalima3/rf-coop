// ===== 801a2fdc FUN_801a2fdc =====

/* WARNING: Removing unreachable block (ram,0x801a37b0) */
/* WARNING: Removing unreachable block (ram,0x801a2fec) */

void FUN_801a2fdc(int *param_1,undefined4 param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  switch(param_2) {
  case 0:
    if (param_1[0x3bc] == 0) {
      local_1c = FLOAT_80575868;
      local_20 = FLOAT_80575868;
      local_24 = FLOAT_80575868;
      iVar4 = FUN_80031be0(param_1[0x1c],s_BIP01_HEAD_8033b014);
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0x50);
        local_9c = *(undefined4 *)(iVar4 + 0xc);
        local_98 = *(undefined4 *)(iVar4 + 0x1c);
        local_94 = *(undefined4 *)(iVar4 + 0x2c);
        local_30 = FLOAT_80575868;
        local_2c = FLOAT_8057591c;
        local_28 = FLOAT_80575868;
        local_24 = (float)local_9c;
        local_20 = (float)local_98;
        local_1c = (float)local_94;
        iVar4 = FUN_800d7758(0x31,&local_9c,&local_30,&DAT_804b15c0);
        param_1[0x3bc] = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x20) = 0xdc6;
          *(undefined4 *)(iVar4 + 0x24) = 0;
        }
      }
    }
    break;
  case 1:
    iVar5 = param_1[0x3bb];
    iVar4 = iVar5 / 0x1e + (iVar5 >> 0x1f);
    iVar5 = iVar5 + (iVar4 - (iVar4 >> 0x1f)) * -0x1e;
    if (iVar5 == 0xf) {
      FUN_8010a74c(-0x7fb46260,0xfa1);
    }
    else if (iVar5 == 0x1d) {
      pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
      local_3c = *pfVar1;
      local_34 = pfVar1[2];
      local_38 = pfVar1[1];
      dVar6 = (double)FUN_80089fc8((double)local_3c,(double)local_34,
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_38 = (float)dVar6;
      dVar6 = FUN_80040a00();
      dVar7 = (double)(FLOAT_8057588c * (float)(dVar6 - (double)FLOAT_80575920));
      dVar6 = FUN_80040a00();
      local_3c = (float)((double)local_3c + dVar7);
      local_34 = local_34 + FLOAT_8057588c * (float)(dVar6 - (double)FLOAT_80575920);
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      piVar3 = FUN_800d7768(0xcd,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
      if (piVar3 != (int *)0x0) {
        iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
        piVar3[8] = iVar4;
        piVar3[9] = 0;
        FUN_80157f70((int)piVar3,0x3c);
      }
      FUN_8010a74c(-0x7fb46260,0xf97);
      param_1[0x3bb] = 0;
    }
    param_1[0x3bb] = param_1[0x3bb] + 1;
    break;
  case 2:
    iVar5 = param_1[0x3bb];
    iVar4 = iVar5 / 0x14 + (iVar5 >> 0x1f);
    if (iVar5 + (iVar4 - (iVar4 >> 0x1f)) * -0x14 == 0x13) {
      iVar4 = FUN_80031be0(param_1[0x1c],s_BIP01_HEAD_8033b014);
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0x50);
        local_40 = *(float *)(iVar4 + 0x2c);
        local_44 = *(undefined4 *)(iVar4 + 0x1c);
        local_48 = *(float *)(iVar4 + 0xc);
        dVar6 = FUN_80040a00();
        dVar7 = (double)(FLOAT_8057588c * (float)(dVar6 - (double)FLOAT_80575920));
        dVar6 = FUN_80040a00();
        local_48 = (float)((double)local_48 + dVar7);
        local_40 = local_40 + FLOAT_8057588c * (float)(dVar6 - (double)FLOAT_80575920);
        puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
        piVar3 = FUN_800d7768(0xcd,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
        if (piVar3 != (int *)0x0) {
          iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
          piVar3[8] = iVar4;
          piVar3[9] = 0;
          FUN_80157f70((int)piVar3,0x1e);
        }
      }
      param_1[0x3bb] = 0;
    }
    param_1[0x3bb] = param_1[0x3bb] + 1;
    break;
  case 3:
    iVar5 = param_1[0x3bb];
    iVar4 = iVar5 / 0x14 + (iVar5 >> 0x1f);
    if (iVar5 + (iVar4 - (iVar4 >> 0x1f)) * -0x14 == 0x13) {
      pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
      local_54 = *pfVar1;
      local_4c = pfVar1[2];
      local_50 = pfVar1[1];
      dVar6 = (double)FUN_80089fc8((double)local_54,(double)local_4c,
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_50 = (float)dVar6;
      dVar6 = FUN_80040a00();
      dVar7 = (double)(FLOAT_8057588c * (float)(dVar6 - (double)FLOAT_80575920));
      dVar6 = FUN_80040a00();
      local_54 = (float)((double)local_54 + dVar7);
      local_4c = local_4c + FLOAT_8057588c * (float)(dVar6 - (double)FLOAT_80575920);
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      piVar3 = FUN_800d7768(0xcd,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
      if (piVar3 != (int *)0x0) {
        iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
        piVar3[8] = iVar4;
        piVar3[9] = 0;
        FUN_80157f70((int)piVar3,0x3c);
      }
      param_1[0x3bb] = 0;
    }
    param_1[0x3bb] = param_1[0x3bb] + 1;
    break;
  case 4:
    if (6 < param_1[0x3bb]) {
      pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
      local_60 = *pfVar1;
      local_5c = pfVar1[1];
      local_58 = pfVar1[2];
      dVar6 = FUN_80040a00();
      dVar7 = (double)(FLOAT_80575924 * (float)(dVar6 - (double)FLOAT_80575920));
      dVar6 = FUN_80040a00();
      local_60 = (float)((double)local_60 + dVar7);
      local_58 = local_58 + FLOAT_80575924 * (float)(dVar6 - (double)FLOAT_80575920);
      FUN_80089fc8((double)local_60,(double)local_58,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      piVar3 = FUN_800d7768(0xcd,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
      if (piVar3 != (int *)0x0) {
        iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
        piVar3[8] = iVar4;
        piVar3[9] = 0;
        FUN_80157f70((int)piVar3,0x3c);
      }
      param_1[0x3bb] = 0;
    }
    param_1[0x3bb] = param_1[0x3bb] + 1;
    break;
  case 5:
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    piVar3 = FUN_800d7768(0xcd,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    if (piVar3 != (int *)0x0) {
      iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
      piVar3[8] = iVar4;
      piVar3[9] = 0;
      FUN_80157f70((int)piVar3,0x3c);
    }
    break;
  case 6:
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    piVar3 = FUN_800d7768(0xcd,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    if (piVar3 != (int *)0x0) {
      iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
      piVar3[8] = iVar4;
      piVar3[9] = 0;
      FUN_80157f70((int)piVar3,0x1e);
    }
    break;
  case 8:
    if (param_1[0x3bd] == 0) {
      local_64 = FLOAT_80575868;
      local_68 = FLOAT_80575868;
      local_6c = FLOAT_80575868;
      iVar4 = FUN_80031be0(param_1[0x1c],s_BIP01_HEAD_8033b014);
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0x50);
        local_6c = *(float *)(iVar4 + 0xc);
        local_68 = *(float *)(iVar4 + 0x1c);
        local_64 = *(float *)(iVar4 + 0x2c);
        piVar3 = FUN_800d7768(0x9a,&local_6c,&DAT_804b15c0,(float *)&DAT_804890c8);
        param_1[0x3bd] = (int)piVar3;
      }
    }
    break;
  case 9:
    local_70 = FLOAT_80575868;
    local_74 = FLOAT_80575868;
    local_78 = FLOAT_80575868;
    local_7c = FLOAT_80575868;
    local_80 = FLOAT_80575868;
    local_84 = FLOAT_80575868;
    iVar4 = FUN_80031be0(param_1[0x1c],s_BONE_TONGUE01_8033b01f);
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 0x50);
      local_78 = *(float *)(iVar4 + 0xc);
      local_74 = *(float *)(iVar4 + 0x1c);
      local_70 = *(float *)(iVar4 + 0x2c);
    }
    local_90 = local_84;
    local_8c = local_80;
    local_88 = local_7c;
    FUN_80234380(&local_90,&local_78,&local_90);
    FUN_800d782c(0xdc,&local_90,(float *)&DAT_804890c8,&DAT_804b15c0);
  }
  return;
}
