// ===== 802dc7e8 FUN_802dc7e8 =====

void FUN_802dc7e8(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar4 = (uint)param_2[1];
  uVar2 = (int)(uint)*param_2 >> 4;
  uVar5 = *param_2 & 0xf;
  if (uVar2 != 10) {
    if (uVar2 < 10) {
      if (uVar2 == 8) {
        iVar6 = param_1 + uVar5 * 0x200 + uVar4 * 4;
        iVar3 = *(int *)(iVar6 + 0x408);
        if (iVar3 != 0) {
          FUN_802dd5f8(iVar3);
          *(undefined4 *)(iVar6 + 0x408) = 0;
        }
      }
      else if (7 < uVar2) {
        FUN_802dc5bc(param_1,uVar5,uVar4,(uint)param_2[2]);
      }
    }
    else if (uVar2 == 0xc) {
      *(uint *)(param_1 + uVar5 * 4 + 0x28) = *(int *)(param_1 + 8) + (uint)param_2[1] * 0x100;
    }
    else if (uVar2 < 0xc) {
      bVar1 = param_2[2];
      if (uVar4 == 10) {
        *(byte *)(param_1 + uVar5 + 0xec) = bVar1;
      }
      else if (uVar4 < 10) {
        if (uVar4 == 7) {
          *(undefined4 *)(param_1 + uVar5 * 4 + 0x6c) = (&DAT_8039c140)[bVar1];
        }
      }
      else if (uVar4 == 0x5b) {
        *(undefined4 *)(param_1 + uVar5 * 4 + 0xac) = (&DAT_8039c140)[bVar1];
      }
    }
  }
  return;
}
