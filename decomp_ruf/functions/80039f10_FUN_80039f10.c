// ===== 80039f10 FUN_80039f10 =====

void FUN_80039f10(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  float local_50 [2];
  undefined4 local_48;
  uint uStack_44;
  
  uVar13 = FUN_802559ec();
  iVar3 = (int)((ulonglong)uVar13 >> 0x20);
  iVar7 = (int)uVar13;
  iVar12 = *(int *)(iVar3 + 0x3c) * 0xc;
  iVar11 = *(int *)(iVar3 + 0x38);
  iVar10 = *(int *)(iVar3 + 0x48);
  iVar2 = *(int *)(iVar3 + 0x4c) * 3;
  uVar4 = FUN_8004ca24(iVar12);
  uVar5 = FUN_8004ca24(iVar2);
  if ((uVar4 != 0) && (uVar5 != 0)) {
    local_48 = 0x43300000;
    uStack_44 = 1 << (*(uint *)(iVar3 + 0x40) >> 0x18 & 0xf) ^ 0x80000000;
    local_50[0] = FLOAT_80571f14 / (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80571f18)
    ;
    puVar9 = *(ushort **)(iVar3 + 0x28);
    for (iVar8 = 0; iVar8 < (int)(uint)*(ushort *)(iVar3 + 0x26); iVar8 = iVar8 + 1) {
      cVar1 = *(char *)((int)puVar9 + 3);
      puVar6 = puVar9 + 8;
      if (cVar1 == '\x03') {
        puVar6 = FUN_80039440((float *)(iVar7 + (uint)*(byte *)(puVar9 + 2) * 0x30),
                              (float *)(iVar7 + (uint)*(byte *)((int)puVar9 + 5) * 0x30),
                              (float *)(iVar7 + (uint)*(byte *)(puVar9 + 3) * 0x30),
                              (float *)(puVar9 + 4),local_50,iVar11,uVar4,puVar6,puVar9[6]);
        FUN_800396a0((float *)(param_3 + (uint)*(byte *)(puVar9 + 2) * 0x30),
                     (float *)(param_3 + (uint)*(byte *)((int)puVar9 + 5) * 0x30),
                     (float *)(param_3 + (uint)*(byte *)(puVar9 + 3) * 0x30),(float *)(puVar9 + 4),
                     iVar10,uVar5,puVar6,(uint)puVar9[7]);
      }
      else if (cVar1 < '\x03') {
        if (cVar1 == '\x01') {
          puVar6 = FUN_80038ec8((float *)(iVar7 + (uint)*(byte *)(puVar9 + 2) * 0x30),local_50,
                                iVar11,uVar4,puVar6,(uint)puVar9[6]);
          FUN_80039020((float *)(param_3 + (uint)*(byte *)(puVar9 + 2) * 0x30),iVar10,uVar5,puVar6,
                       (uint)puVar9[7]);
        }
        else if ('\0' < cVar1) {
          puVar6 = FUN_80039104((float *)(iVar7 + (uint)*(byte *)(puVar9 + 2) * 0x30),
                                (float *)(iVar7 + (uint)*(byte *)((int)puVar9 + 5) * 0x30),
                                (float *)(puVar9 + 4),local_50,iVar11,uVar4,puVar6,(uint)puVar9[6]);
          FUN_800392b4((float *)(param_3 + (uint)*(byte *)(puVar9 + 2) * 0x30),
                       (float *)(param_3 + (uint)*(byte *)((int)puVar9 + 5) * 0x30),
                       (float *)(puVar9 + 4),iVar10,uVar5,puVar6,(uint)puVar9[7]);
        }
      }
      else if (cVar1 < '\x05') {
        puVar6 = FUN_800398e8((float *)(iVar7 + (uint)*(byte *)(puVar9 + 2) * 0x30),
                              (float *)(iVar7 + (uint)*(byte *)((int)puVar9 + 5) * 0x30),
                              (float *)(iVar7 + (uint)*(byte *)(puVar9 + 3) * 0x30),
                              (float *)(iVar7 + (uint)*(byte *)((int)puVar9 + 7) * 0x30),
                              (float *)(puVar9 + 4),local_50,iVar11,uVar4,puVar6,puVar9[6]);
        FUN_80039b90((float *)(param_3 + (uint)*(byte *)(puVar9 + 2) * 0x30),
                     (float *)(param_3 + (uint)*(byte *)((int)puVar9 + 5) * 0x30),
                     (float *)(param_3 + (uint)*(byte *)(puVar9 + 3) * 0x30),
                     (float *)(param_3 + (uint)*(byte *)((int)puVar9 + 7) * 0x30),
                     (float *)(puVar9 + 4),iVar10,uVar5,puVar6,puVar9[7]);
      }
      puVar9 = puVar9 + (uint)*puVar9 * 2;
    }
    FUN_80039e20(iVar3 + 0x38,uVar4,iVar12);
    FUN_80039e98(iVar3 + 0x48,uVar5,iVar2);
  }
  FUN_80255a38();
  return;
}
