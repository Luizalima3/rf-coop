// ===== 802cc3d0 FUN_802cc3d0 =====

void FUN_802cc3d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,int *param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  ushort *puVar3;
  int iVar4;
  
  if ((uint)param_10[2] < 0x80000000) {
    FUN_802ddfb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,param_10,
                 param_11,param_10[2],param_13,param_14,param_15,param_16);
  }
  piVar2 = (int *)FUN_802de0c8((int)param_10,param_11);
  puVar3 = (ushort *)*piVar2;
  uVar1 = ((uint)*(byte *)(puVar3 + 0x11) - (uint)*(byte *)((int)puVar3 + 0x21) |
          (uint)*(byte *)((int)puVar3 + 0x21) - (uint)*(byte *)(puVar3 + 0x11)) >> 0x1f;
  if (piVar2[1] == 0) {
    FUN_8025213c(param_9,*(undefined4 *)(puVar3 + 4),(uint)puVar3[1],(uint)*puVar3,
                 *(uint *)(puVar3 + 2),*(uint *)(puVar3 + 6),*(uint *)(puVar3 + 8),uVar1);
  }
  else {
    FUN_80252348((int)param_9,*(undefined4 *)(puVar3 + 4),(uint)puVar3[1],(uint)*puVar3,
                 *(uint *)(puVar3 + 2),*(uint *)(puVar3 + 6),*(uint *)(puVar3 + 8),uVar1,0);
    FUN_80252550((int)param_9,piVar2[1]);
  }
  iVar4 = *piVar2;
  FUN_80252390((double)(float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar4 + 0x21)) -
                              DAT_80348a10),
               (double)(float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar4 + 0x22)) -
                              DAT_80348a10),(double)*(float *)(iVar4 + 0x1c),param_9,
               *(int *)(iVar4 + 0x14),*(int *)(iVar4 + 0x18),0,(uint)*(byte *)(iVar4 + 0x20),0);
  return;
}
