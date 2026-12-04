// ===== 802199f8 FUN_802199f8 =====

void FUN_802199f8(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char cVar5;
  undefined4 *puVar4;
  int iVar6;
  uint uVar7;
  double dVar8;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_18;
  uint uStack_14;
  
  iVar6 = *(int *)(param_1 + 0x34);
  iVar2 = thunk_FUN_800a7488();
  if (iVar2 == iVar6) {
    local_28 = *(float *)(param_1 + 0x38);
    local_24 = *(float *)(param_1 + 0x3c);
    local_20 = *(float *)(param_1 + 0x40);
    dVar8 = (double)FUN_80089fc8((double)local_28,(double)local_20,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    local_24 = (float)dVar8;
    if (dVar8 < (double)FLOAT_805769d4) {
      FUN_802187c4(param_1,&local_28,(undefined1 *)0x0);
      piVar3 = (int *)FUN_800a4500(*(int *)(param_1 + 0x68));
      if (piVar3 != (int *)0x0) {
        piVar3[0x27] = piVar3[0x27] | 0x8000000;
        iVar2 = *(int *)(param_1 + 0x44);
        if (iVar2 != -1) {
          iVar6 = FUN_80218684(param_1);
          uVar1 = *(uint *)(*(int *)(iVar6 + 0x3e0) + iVar2 * 0x10 + 0xc);
          uVar7 = 0xd7;
          if (uVar1 != 0xffffffff) {
            uVar7 = uVar1;
          }
          iVar2 = FUN_8021866c(param_1);
          cVar5 = FUN_800ed39c(*(int *)(iVar2 + 0xc),*(int *)(param_1 + 0x68),uVar7);
          (**(code **)(*piVar3 + 0x54))((double)FLOAT_805769d0,piVar3,(int)cVar5,1,0);
        }
        local_18 = 0x43300000;
        uStack_14 = *(uint *)(param_1 + 0x48) ^ 0x80000000;
        (**(code **)(*piVar3 + 0x24))
                  ((double)(FLOAT_805769f8 *
                           (float)((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_80576a00)),piVar3
                  );
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x28))(piVar3);
        *(undefined4 *)(param_1 + 0x24) = *puVar4;
        *(undefined4 *)(param_1 + 0x28) = puVar4[1];
        *(undefined4 *)(param_1 + 0x2c) = puVar4[2];
      }
    }
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}
