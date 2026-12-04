// ===== 80218830 FUN_80218830 =====

undefined4
FUN_80218830(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  double dVar8;
  double dVar9;
  char local_38 [4];
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  iVar1 = FUN_80074e90(*(int *)(param_9 + 0x68));
  if ((iVar1 == 0) || (*(char *)(param_9 + 0x8c) != '\0')) {
    uVar2 = thunk_FUN_800a7488();
    if (uVar2 == *(uint *)(param_9 + 0x34)) {
      local_28 = *(float *)(param_9 + 0x38);
      local_24 = *(float *)(param_9 + 0x3c);
      local_20 = *(float *)(param_9 + 0x40);
      iVar1 = FUN_80218660(param_9);
      uVar3 = FUN_8021b37c(iVar1,*(undefined4 *)(param_9 + 0x20),uVar2);
      if (uVar3 != 0xffffffff) {
        iVar1 = FUN_80218684(param_9);
        uVar4 = FUN_80215bc4(iVar1,uVar2,uVar3);
        if (uVar4 == 0xffffffff) {
          if (uVar2 == uVar3) {
            local_34 = local_28;
            local_30 = local_24;
            local_2c = local_20;
            iVar1 = FUN_80218684(param_9);
            iVar1 = FUN_80215b24(iVar1,uVar2,&local_34);
            if (iVar1 != -1) {
              iVar5 = FUN_80218684(param_9);
              iVar1 = *(int *)(iVar5 + uVar2 * 4) + iVar1 * 0xc;
              local_28 = *(float *)(iVar1 + 4);
              local_24 = *(float *)(iVar1 + 8);
              local_20 = *(float *)(iVar1 + 0xc);
            }
          }
        }
        else {
          iVar1 = FUN_80218684(param_9);
          iVar1 = *(int *)(iVar1 + uVar2 * 4) + uVar4 * 0xc;
          local_28 = *(float *)(iVar1 + 4);
          local_24 = *(float *)(iVar1 + 8);
          local_20 = *(float *)(iVar1 + 0xc);
        }
      }
      *(float *)(param_9 + 0x24) = local_28;
      *(float *)(param_9 + 0x28) = local_24;
      *(float *)(param_9 + 0x2c) = local_20;
      iVar1 = FUN_80074e90(*(int *)(param_9 + 0x68));
      if ((iVar1 == 0) || (*(char *)(param_9 + 0x8c) == '\0')) {
        dVar9 = (double)local_20;
        dVar8 = (double)FUN_80089fc8((double)local_28,dVar9,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,
                                     0);
        local_24 = (float)dVar8;
        if ((double)FLOAT_805769d4 <= dVar8) {
          FUN_8021854c(param_9,0);
          return 0;
        }
        local_38[0] = '\0';
        piVar6 = FUN_80218760(dVar8,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                              &local_28,local_38);
        if (local_38[0] == '\x01') {
          *(undefined4 *)(param_9 + 0x208) = 0x3c;
          return 0;
        }
        if (piVar6 == (int *)0x0) {
          *(undefined1 *)(param_9 + 0x8c) = 1;
          return 0;
        }
      }
      else {
        *(undefined1 *)(param_9 + 0x8c) = 0;
      }
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    if (*(char *)(param_9 + 0x20c) == '\0') {
      *(undefined1 *)(param_9 + 0x20c) = 1;
      uVar2 = FUN_80040b64();
      *(uint *)(param_9 + 0x208) = uVar2 % 0x97;
    }
    uVar7 = 1;
  }
  return uVar7;
}
