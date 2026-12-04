// ===== 80116698 FUN_80116698 =====

void FUN_80116698(int param_1,int *param_2)

{
  undefined1 uVar8;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  byte bVar9;
  byte bVar10;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28 [4];
  
  if (param_1 == 0x1f) {
    puVar1 = (undefined4 *)FUN_80097da4();
    puVar1 = (undefined4 *)*puVar1;
    FUN_800a2e3c(puVar1,0,0x1f);
    if (puVar1[0xcc0] != 0) {
      iVar2 = FUN_800c8cc4(-0x7fb63b00,param_2[0x53]);
      iVar3 = FUN_80097da4();
      FUN_800cdf5c(*(int *)(iVar3 + 0x50),-0x7fc9e1c0,iVar2);
      bVar9 = FUN_800c8ca4(-0x7fb63b00,param_2[0x53]);
      bVar10 = FUN_800c8b88(-0x7fb63b00,param_2[0x53]);
      iVar3 = param_2[0x53];
      piVar4 = (int *)FUN_80097da4();
      iVar2 = FUN_800a2d40(*piVar4);
      FUN_8009bf04(iVar2,1,iVar3);
      piVar4 = (int *)FUN_80097da4();
      iVar2 = FUN_800a2d40(*piVar4);
      FUN_8009bf04(iVar2,2,(bVar10 + 9) / 10);
      local_34 = (**(code **)(*param_2 + 0x19c))(param_2);
      bVar10 = FUN_80149898(&local_34);
      piVar4 = (int *)FUN_80097da4();
      iVar2 = FUN_800a2d40(*piVar4);
      FUN_8009bf04(iVar2,3,(uint)bVar10);
      piVar4 = (int *)FUN_80097da4();
      iVar2 = FUN_800a2d40(*piVar4);
      FUN_8009bf04(iVar2,4,-(bVar9 & 5) >> 0x1f);
      local_38 = (**(code **)(*param_2 + 0x19c))(param_2);
      uVar8 = FUN_80149898(&local_38);
      piVar4 = (int *)FUN_80097da4();
      iVar2 = *piVar4;
      piVar4 = FUN_801567a0();
      uVar6 = (**(code **)(*piVar4 + 0x30))(piVar4,uVar8);
      iVar2 = FUN_800a2d40(iVar2);
      FUN_8009bf04(iVar2,5,uVar6);
      if ((bVar9 & 0x10) == 0) {
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,6,0);
      }
      else {
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,6,2);
      }
      iVar2 = param_2[0x53];
      piVar4 = (int *)FUN_80097da4();
      iVar3 = *piVar4;
      iVar2 = FUN_80116608(iVar2);
      iVar3 = FUN_800a2d40(iVar3);
      FUN_8009bf04(iVar3,7,iVar2);
      piVar4 = (int *)FUN_80097da4();
      iVar2 = FUN_800a2d40(*piVar4);
      FUN_8009bf04(iVar2,8,bVar9 >> 1 & 1);
      puVar7 = (undefined4 *)FUN_80097da4();
      FUN_800a2b74((undefined4 *)*puVar7,0,puVar1[0x21],'\0');
      puVar1 = (undefined4 *)FUN_80097da4();
      FUN_800a2b38((undefined4 *)*puVar1,0);
    }
  }
  else if (param_1 < 0x1f) {
    if (param_1 == 0x1d) {
      puVar1 = (undefined4 *)FUN_80097da4();
      puVar1 = (undefined4 *)*puVar1;
      FUN_800a2e3c(puVar1,0,0x1d);
      if (puVar1[0xcc0] != 0) {
        iVar2 = FUN_800c8cc4(-0x7fb63b00,param_2[0x53]);
        iVar3 = FUN_80097da4();
        FUN_800cdf5c(*(int *)(iVar3 + 0x50),-0x7fc9e1c0,iVar2);
        bVar9 = FUN_800c8ca4(-0x7fb63b00,param_2[0x53]);
        bVar10 = FUN_800c8b88(-0x7fb63b00,param_2[0x53]);
        iVar3 = param_2[0x53];
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,1,iVar3);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,2,(bVar10 + 9) / 10);
        local_28[0] = (**(code **)(*param_2 + 0x19c))(param_2);
        bVar10 = FUN_80149898(local_28);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,3,(uint)bVar10);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,4,-(bVar9 & 5) >> 0x1f);
        local_2c = (**(code **)(*param_2 + 0x19c))(param_2);
        uVar8 = FUN_80149898(&local_2c);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = *piVar4;
        piVar4 = FUN_801567a0();
        uVar6 = (**(code **)(*piVar4 + 0x30))(piVar4,uVar8);
        iVar2 = FUN_800a2d40(iVar2);
        FUN_8009bf04(iVar2,5,uVar6);
        if ((bVar9 & 0x10) == 0) {
          piVar4 = (int *)FUN_80097da4();
          iVar2 = FUN_800a2d40(*piVar4);
          FUN_8009bf04(iVar2,6,0);
        }
        else {
          piVar4 = (int *)FUN_80097da4();
          iVar2 = FUN_800a2d40(*piVar4);
          FUN_8009bf04(iVar2,6,2);
        }
        iVar2 = param_2[0x53];
        piVar4 = (int *)FUN_80097da4();
        iVar3 = *piVar4;
        iVar2 = FUN_80116608(iVar2);
        iVar3 = FUN_800a2d40(iVar3);
        FUN_8009bf04(iVar3,7,iVar2);
        puVar7 = (undefined4 *)FUN_80097da4();
        FUN_800a2b74((undefined4 *)*puVar7,0,puVar1[0x21],'\0');
        puVar1 = (undefined4 *)FUN_80097da4();
        FUN_800a2b38((undefined4 *)*puVar1,0);
      }
    }
    else if (0x1c < param_1) {
      puVar1 = (undefined4 *)FUN_80097da4();
      puVar1 = (undefined4 *)*puVar1;
      FUN_800a2e3c(puVar1,0,0x1e);
      if (puVar1[0xcc0] != 0) {
        iVar2 = FUN_800c8cc4(-0x7fb63b00,param_2[0x53]);
        iVar3 = FUN_80097da4();
        FUN_800cdf5c(*(int *)(iVar3 + 0x50),-0x7fc9e1c0,iVar2);
        bVar9 = FUN_800c8ca4(-0x7fb63b00,param_2[0x53]);
        bVar10 = FUN_800c8b88(-0x7fb63b00,param_2[0x53]);
        iVar3 = param_2[0x53];
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,1,iVar3);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,2,(bVar10 + 9) / 10);
        local_30 = (**(code **)(*param_2 + 0x19c))(param_2);
        bVar10 = FUN_801498b0(&local_30);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,3,(uint)bVar10);
        uVar5 = FUN_800c8bb8(-0x7fb63b00,param_2[0x53]);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,4,uVar5 & 0xff);
        bVar10 = FUN_800c8c58(-0x7fb63b00,param_2[0x53]);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,5,(uint)bVar10);
        if ((bVar9 & 0x10) == 0) {
          piVar4 = (int *)FUN_80097da4();
          iVar2 = FUN_800a2d40(*piVar4);
          FUN_8009bf04(iVar2,6,0);
        }
        else {
          piVar4 = (int *)FUN_80097da4();
          iVar2 = FUN_800a2d40(*piVar4);
          FUN_8009bf04(iVar2,6,2);
        }
        piVar4 = (int *)FUN_80097da4();
        iVar2 = *piVar4;
        uVar6 = (**(code **)(*param_2 + 0x19c))(param_2);
        iVar2 = FUN_800a2d40(iVar2);
        FUN_8009bf04(iVar2,7,uVar6);
        puVar7 = (undefined4 *)FUN_80097da4();
        FUN_800a2b74((undefined4 *)*puVar7,0,puVar1[0x21],'\0');
        puVar1 = (undefined4 *)FUN_80097da4();
        FUN_800a2b38((undefined4 *)*puVar1,0);
      }
    }
  }
  else if (param_1 < 0x21) {
    puVar1 = (undefined4 *)FUN_80097da4();
    puVar1 = (undefined4 *)*puVar1;
    FUN_800a2e3c(puVar1,0,0x20);
    if (puVar1[0xcc0] != 0) {
      iVar2 = FUN_800c8cc4(-0x7fb63b00,param_2[0x53]);
      iVar3 = FUN_80097da4();
      FUN_800cdf5c(*(int *)(iVar3 + 0x50),-0x7fc9e1c0,iVar2);
      iVar3 = param_2[0x53];
      piVar4 = (int *)FUN_80097da4();
      iVar2 = FUN_800a2d40(*piVar4);
      FUN_8009bf04(iVar2,1,iVar3);
      iVar3 = param_2[0x55];
      piVar4 = (int *)FUN_80097da4();
      iVar2 = FUN_800a2d40(*piVar4);
      FUN_8009bf04(iVar2,2,iVar3);
      puVar7 = (undefined4 *)FUN_80097da4();
      FUN_800a2b74((undefined4 *)*puVar7,0,puVar1[0x21],'\0');
      puVar1 = (undefined4 *)FUN_80097da4();
      FUN_800a2b38((undefined4 *)*puVar1,0);
    }
  }
  return;
}
