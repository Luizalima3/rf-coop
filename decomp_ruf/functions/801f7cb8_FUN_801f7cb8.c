// ===== 801f7cb8 FUN_801f7cb8 =====

/* WARNING: Removing unreachable block (ram,0x801f7ebc) */
/* WARNING: Removing unreachable block (ram,0x801f7eb4) */
/* WARNING: Removing unreachable block (ram,0x801f7cd0) */
/* WARNING: Removing unreachable block (ram,0x801f7cc8) */

void FUN_801f7cb8(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double in_f30;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined4 in_stack_ffffffa8;
  undefined1 local_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined1 local_50;
  undefined1 uStack_4f;
  byte bStack_4e;
  undefined1 uStack_4d;
  undefined4 local_4c;
  undefined1 local_48 [48];
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar2 = FUN_80255a0c();
  (**(code **)(*(int *)(iVar2 + 0x738) + 0x10))(iVar2,local_48);
  FUN_800d5b50(iVar2,(undefined1 *)&local_4c);
  uVar1 = local_48._0_4_;
  puVar3 = FUN_80052c3c();
  local_50 = SUB41(uVar1,3);
  uStack_4f = SUB41(uVar1,2);
  puVar3[0x24] = local_50;
  bStack_4e = SUB41(uVar1,1);
  puVar3[0x25] = uStack_4f;
  uStack_4d = (undefined1)uVar1;
  puVar3[0x26] = bStack_4e;
  puVar3[0x27] = uStack_4d;
  FUN_800d3298((int *)(iVar2 + 0x4bc),(uint)bStack_4e,param_11,param_12,param_13,param_14,param_15,
               param_16);
  iVar4 = FUN_800d56bc(iVar2);
  if (iVar4 != 0) {
    dVar8 = (double)(**(code **)(*(int *)(iVar2 + 0x738) + 0x10))(iVar2,local_48);
    dVar8 = FUN_801f81f0(dVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
    dVar9 = FUN_800d5a00(iVar2);
    dVar10 = FUN_800d59f0(iVar2);
    dVar10 = (double)(float)(dVar10 + dVar9);
    dVar9 = (double)(**(code **)(*(int *)(iVar2 + 0x738) + 0x20))(iVar2);
    dVar10 = (double)(float)(dVar10 + dVar9);
    puVar3 = FUN_80052c3c();
    *(float *)(puVar3 + 0xc) = (float)dVar8;
    *(float *)(puVar3 + 0x10) = (float)dVar10;
    *(float *)(puVar3 + 0x18) = (float)dVar8;
    *(float *)(puVar3 + 0x1c) = (float)dVar10;
    uVar5 = FUN_800d56bc(iVar2);
    for (uVar7 = 0; uVar7 < uVar5; uVar7 = uVar7 + 1) {
      puVar6 = (ushort *)FUN_800d5504(iVar2,uVar7);
      iVar4 = FUN_800d58e4(iVar2,uVar7);
      if (iVar4 == 0) {
        puVar3[0x24] = (char)((uint)local_4c >> 0x18);
        puVar3[0x25] = (char)((uint)local_4c >> 0x10);
        puVar3[0x26] = (char)((uint)local_4c >> 8);
        puVar3[0x27] = (char)local_4c;
        in_stack_ffffffa8 = local_4c;
      }
      else {
        local_54 = local_48[0];
        uStack_53 = local_48[1];
        puVar3[0x24] = local_54;
        uStack_52 = local_48[2];
        puVar3[0x25] = uStack_53;
        uStack_51 = local_48[3];
        puVar3[0x26] = uStack_52;
        puVar3[0x27] = uStack_51;
      }
      FUN_800cbc94(dVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar3,puVar6,
                   param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffa8);
      iVar4 = FUN_800d5a0c(iVar2);
      if (iVar4 == 1) {
        dVar8 = (double)*(float *)(puVar3 + 0x18);
        dVar9 = (double)(**(code **)(*(int *)(iVar2 + 0x738) + 0x1c))(iVar2);
        *(float *)(puVar3 + 0x18) = (float)(dVar8 + dVar9);
      }
      else {
        *(undefined4 *)(puVar3 + 0x18) = *(undefined4 *)(puVar3 + 0xc);
        dVar9 = (double)*(float *)(puVar3 + 0x1c);
        dVar8 = FUN_800d3b00(iVar2);
        dVar8 = (double)(float)(dVar9 + dVar8);
        dVar9 = FUN_800d3b08();
        *(float *)(puVar3 + 0x1c) = (float)(dVar9 + dVar8);
      }
    }
  }
  FUN_80255a58();
  return;
}
