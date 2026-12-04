// ===== 8014903c FUN_8014903c =====

void FUN_8014903c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar8 = FUN_80255a0c();
  piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
  iVar6 = (int)uVar8;
  if ((piVar2[0x48] == 3) && (iVar3 = FUN_800dad50(piVar2,iVar6), iVar3 == 0)) {
    iVar3 = FUN_800da8b8(piVar2,iVar6,piVar2[0x50]);
    if ((iVar3 != 0) && (0 < piVar2[0x51])) {
      iVar7 = *(int *)(iVar6 + 0x2c);
      iVar3 = 0;
      if (iVar7 != 0) {
        if (((*(int *)(iVar7 + 0xb8) == 0) && (iVar7 != -0x54c)) &&
           (piVar2[0x51] <=
            (int)(uint)(byte)(&DAT_8049f7cf)[(*(int *)(iVar7 + 0x5c0) + -0x1f8) * 0x14])) {
          iVar3 = 1;
        }
      }
    }
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))(piVar2);
      local_2c = *puVar4;
      local_28 = puVar4[1];
      local_24 = puVar4[2];
      if (param_3 != (undefined4 *)0x0) {
        local_2c = *param_3;
        local_28 = param_3[1];
        local_24 = param_3[2];
      }
      iVar3 = 1;
      if ((piVar2[0x1e0] != 0xffffffff) && (piVar2[0x1e1] < 1)) {
        FUN_8010a74c(-0x7fb46260,piVar2[0x1e0]);
        iVar3 = 0;
        piVar2[0x1e1] = piVar2[0x1e2];
      }
      if (piVar2[0x1e5] != -1) {
        iVar7 = FUN_800d782c(piVar2[0x1e5],&local_2c,(float *)(piVar2 + 0x1ec),&DAT_804b15c0);
        if (iVar7 != 0) {
          iVar5 = FUN_8010b43c(&DAT_804b9da0,-1);
          *(int *)(iVar7 + 0x20) = iVar5;
          *(undefined4 *)(iVar7 + 0x24) = 0;
        }
      }
      FUN_800dab98(piVar2,iVar6,param_3,0,iVar3);
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))(piVar2);
      local_38 = *puVar4;
      local_34 = puVar4[1];
      local_30 = puVar4[2];
      if (param_3 != (undefined4 *)0x0) {
        local_38 = *param_3;
        local_34 = param_3[1];
        local_30 = param_3[2];
      }
      iVar3 = (**(code **)(*piVar2 + 0xd4))(piVar2,iVar6);
      if (iVar3 == 0) {
        if (piVar2[0x1de] != 0xffffffff) {
          FUN_8010a74c(-0x7fb46260,piVar2[0x1de]);
        }
        uVar1 = countLeadingZeros(piVar2[0x1de] + 1);
        FUN_800dab98(piVar2,iVar6,param_3,1,uVar1 >> 5);
        if (piVar2[0x1e3] != -1) {
          iVar6 = FUN_800d782c(piVar2[0x1e3],&local_38,(float *)(piVar2 + 0x1e6),&DAT_804b15c0);
          if (iVar6 != 0) {
            iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
            *(int *)(iVar6 + 0x20) = iVar3;
            *(undefined4 *)(iVar6 + 0x24) = 0;
          }
        }
      }
      else {
        if (piVar2[0x1df] != 0xffffffff) {
          FUN_8010a74c(-0x7fb46260,piVar2[0x1df]);
        }
        uVar1 = countLeadingZeros(piVar2[0x1df] + 1);
        FUN_800dab98(piVar2,iVar6,param_3,1,uVar1 >> 5);
        if (piVar2[0x1e4] != -1) {
          if (piVar2[0x1f0] != 0) {
            puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))(piVar2);
            local_38 = *puVar4;
            local_34 = puVar4[1];
            local_30 = puVar4[2];
          }
          iVar6 = FUN_800d782c(piVar2[0x1e4],&local_38,(float *)(piVar2 + 0x1e9),&DAT_804b15c0);
          if (iVar6 != 0) {
            iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
            *(int *)(iVar6 + 0x20) = iVar3;
            *(undefined4 *)(iVar6 + 0x24) = 0;
          }
        }
        piVar2[0x48] = 4;
      }
    }
  }
  FUN_80255a58();
  return;
}
