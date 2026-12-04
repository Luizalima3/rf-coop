// ===== 800d4600 FUN_800d4600 =====

/* WARNING: Removing unreachable block (ram,0x800d4788) */
/* WARNING: Removing unreachable block (ram,0x800d4780) */
/* WARNING: Removing unreachable block (ram,0x800d4618) */
/* WARNING: Removing unreachable block (ram,0x800d4610) */

void FUN_800d4600(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  double in_f30;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  byte bVar10;
  undefined1 local_44;
  undefined1 uStack_43;
  byte bStack_42;
  undefined1 uStack_41;
  undefined4 local_40;
  undefined1 local_3c [36];
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar1 = FUN_80255a0c();
  uVar2 = FUN_800d5790(iVar1);
  if (uVar2 == 0) {
    (**(code **)(*(int *)(iVar1 + 0x738) + 0x10))(iVar1,local_3c);
    puVar3 = FUN_80052c3c();
    local_44 = local_3c[0];
    uStack_43 = local_3c[1];
    puVar3[0x24] = local_44;
    bStack_42 = local_3c[2];
    puVar3[0x25] = uStack_43;
    uStack_41 = local_3c[3];
    puVar3[0x26] = bStack_42;
    puVar3[0x27] = uStack_41;
    FUN_800d3298((int *)(iVar1 + 0x4bc),(uint)bStack_42,param_11,param_12,param_13,param_14,param_15
                 ,param_16);
  }
  else {
    puVar3 = FUN_80052c3c();
    dVar7 = FUN_800d59e8(iVar1);
    dVar8 = FUN_800d59f0(iVar1);
    uVar2 = FUN_800d56bc(iVar1);
    *(float *)(puVar3 + 0xc) = (float)dVar7;
    *(float *)(puVar3 + 0x10) = (float)dVar8;
    *(float *)(puVar3 + 0x18) = (float)dVar7;
    *(float *)(puVar3 + 0x1c) = (float)dVar8;
    for (uVar6 = 0; uVar6 < uVar2; uVar6 = uVar6 + 1) {
      puVar4 = (ushort *)FUN_800d5504(iVar1,uVar6);
      iVar5 = FUN_800d58e4(iVar1,uVar6);
      if (iVar5 == 0) {
        uVar9 = FUN_800d5b50(iVar1,(undefined1 *)&local_40);
      }
      else {
        uVar9 = (**(code **)(*(int *)(iVar1 + 0x738) + 0x10))(iVar1,&local_40);
      }
      puVar3[0x24] = (char)((uint)local_40 >> 0x18);
      bVar10 = (byte)((uint)local_40 >> 8);
      puVar3[0x25] = (char)((uint)local_40 >> 0x10);
      puVar3[0x26] = bVar10;
      puVar3[0x27] = (char)local_40;
      FUN_800cbc94(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar3,puVar4,
                   (uint)bVar10,param_12,param_13,param_14,param_15,param_16,local_40);
      *(undefined4 *)(puVar3 + 0x18) = *(undefined4 *)(puVar3 + 0xc);
      dVar8 = (double)*(float *)(puVar3 + 0x1c);
      dVar7 = FUN_800d3b00(iVar1);
      dVar8 = (double)(float)(dVar8 + dVar7);
      dVar7 = FUN_800d3b08();
      *(float *)(puVar3 + 0x1c) = (float)(dVar7 + dVar8);
    }
  }
  FUN_80255a58();
  return;
}
