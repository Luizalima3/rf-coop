// ===== 8019efd8 FUN_8019efd8 =====

/* WARNING: Removing unreachable block (ram,0x8019f13c) */
/* WARNING: Removing unreachable block (ram,0x8019efe8) */

void FUN_8019efd8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,float *param_5,
                 int param_6,int param_7,int param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar10;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar10 = FUN_802559fc();
  iVar7 = (int)((ulonglong)uVar10 >> 0x20);
  iVar8 = (int)uVar10;
  if ((iVar8 == -1) || (uVar4 = FUN_8019ee58(iVar7,iVar8,1), uVar4 != 0)) {
    local_4c = *param_5;
    local_48 = param_5[1];
    local_44 = param_5[2];
    FUN_8019eea0(iVar7,param_4,&local_4c);
    if ((&DAT_8035616c)[param_3] == 0) {
      iVar5 = FUN_800d782c(param_3,&local_4c,(float *)&DAT_804890c8,&DAT_804b15c0);
    }
    else {
      local_58 = local_4c;
      local_54 = local_48;
      local_50 = local_44;
      iVar5 = FUN_800d7758(param_3,&local_58,(float *)&DAT_804890c8,&DAT_804b15c0);
    }
    if (iVar5 != 0) {
      uVar9 = *(undefined4 *)(iVar5 + 0x24);
      iVar6 = FUN_8010b43c(&DAT_804b9da0,param_6);
      *(int *)(iVar5 + 0x20) = iVar6;
      *(undefined4 *)(iVar5 + 0x24) = uVar9;
      if (param_8 == 0) {
        *(int *)(iVar7 + iVar8 * 0x14 + 0xc) = iVar5;
      }
      if (param_7 != 0) {
        fVar1 = *param_5;
        fVar2 = param_5[1];
        fVar3 = param_5[2];
        iVar7 = iVar7 + iVar8 * 0x14;
        *(int *)(iVar7 + 0xc) = iVar5;
        *(int *)(iVar7 + 0x10) = param_4;
        *(float *)(iVar7 + 0x14) = fVar1;
        *(float *)(iVar7 + 0x18) = fVar2;
        *(float *)(iVar7 + 0x1c) = fVar3;
      }
    }
  }
  FUN_80255a48();
  return;
}
