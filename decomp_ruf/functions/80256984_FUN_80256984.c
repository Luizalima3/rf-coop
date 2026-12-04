// ===== 80256984 FUN_80256984 =====

void FUN_80256984(int param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  short sVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  
  do {
    while (pbVar12 = (byte *)param_2[2], pbVar12 == (byte *)0x0) {
      uVar6 = FUN_8025640c();
      FUN_802560ac(uVar6,param_2);
      if (*param_2 == 0) {
        FUN_8025521c();
      }
      if ((*(ushort *)*param_2 >> 4 & 1) == 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x284);
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x27c);
      }
      *(undefined4 *)(param_1 + 0x288) = uVar3;
    }
    bVar1 = *pbVar12;
    switch(bVar1 & 0x7f) {
    default:
      FUN_8025521c();
      break;
    case 1:
      param_2[2] = *param_2 + (uint)*(ushort *)(pbVar12 + 2);
      break;
    case 2:
      (**(code **)(pbVar12 + 4))
                (*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2),0xffffffff);
      param_2[2] = param_2[2] + 8;
      break;
    case 3:
      if ((int)(uint)pbVar12[1] >> 7 == 0) {
        cVar5 = *(char *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      else {
        cVar5 = (char)*(undefined4 *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      if (cVar5 != '\0') {
        (**(code **)(pbVar12 + 8))
                  (*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 4),0xffffffff);
      }
      param_2[2] = param_2[2] + 0xc;
      break;
    case 4:
      if ((int)(uint)pbVar12[1] >> 7 == 0) {
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      (**(code **)(pbVar12 + 4))(uVar3,0xffffffff);
      param_2[2] = param_2[2] + 8;
      break;
    case 5:
      uVar6 = (uint)*(ushort *)(pbVar12 + 4);
      uVar2 = *(ushort *)(pbVar12 + 6);
      iVar8 = *(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2) + uVar2 * uVar6;
      for (; 0 < (int)uVar6; uVar6 = uVar6 - 1) {
        iVar8 = iVar8 - (uint)uVar2;
        (**(code **)(pbVar12 + 8))(iVar8,0xffffffff);
      }
      param_2[2] = param_2[2] + 0xc;
      break;
    case 6:
      if ((int)(uint)pbVar12[1] >> 7 == 0) {
        iVar8 = *(int *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      else {
        iVar8 = *(int *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      (**(code **)(pbVar12 + 8))(iVar8 + *(int *)(pbVar12 + 4),0);
      param_2[2] = param_2[2] + 0xc;
      break;
    case 7:
      if ((int)(uint)pbVar12[1] >> 7 == 0) {
        iVar8 = *(int *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      else {
        iVar8 = *(int *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      (**(code **)(pbVar12 + 8))(iVar8 + *(int *)(pbVar12 + 4),0xffffffff);
      param_2[2] = param_2[2] + 0xc;
      break;
    case 8:
      if ((pbVar12[1] >> 6 & 1) == 0) {
        iVar8 = *(int *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 4));
      }
      else {
        iVar8 = *(int *)(param_1 + *(short *)(pbVar12 + 4) * 4 + 0x200);
      }
      if ((char)pbVar12[1] < '\0') {
        sVar4 = (short)*(undefined4 *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      else {
        sVar4 = *(short *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      if (sVar4 != 0) {
        (**(code **)(pbVar12 + 0xc))(iVar8 + *(int *)(pbVar12 + 8),0);
      }
      param_2[2] = param_2[2] + 0x10;
      break;
    case 9:
      if ((int)(uint)pbVar12[1] >> 7 == 0) {
        iVar8 = *(int *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      else {
        iVar8 = *(int *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      iVar11 = *(int *)(pbVar12 + 8);
      iVar10 = *(int *)(pbVar12 + 0xc);
      iVar8 = iVar8 + *(int *)(pbVar12 + 4) + iVar10 * iVar11;
      for (; 0 < iVar11; iVar11 = iVar11 + -1) {
        iVar8 = iVar8 - iVar10;
        (**(code **)(pbVar12 + 0x10))(iVar8,0xffffffff);
      }
      param_2[2] = param_2[2] + 0x14;
      break;
    case 10:
      if ((int)(uint)pbVar12[1] >> 7 == 0) {
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      (**(code **)(pbVar12 + 4))(uVar3);
      param_2[2] = param_2[2] + 8;
      break;
    case 0xb:
      if ((pbVar12[1] >> 6 & 1) == 0) {
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 4));
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + *(short *)(pbVar12 + 4) * 4 + 0x200);
      }
      if ((char)pbVar12[1] < '\0') {
        cVar5 = (char)*(undefined4 *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      else {
        cVar5 = *(char *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      if (cVar5 != '\0') {
        (**(code **)(pbVar12 + 8))(uVar3);
      }
      param_2[2] = param_2[2] + 0xc;
      break;
    case 0xc:
      if (param_3 == pbVar12) {
        return;
      }
      param_2[2] = (int)(pbVar12 + 0xc);
      break;
    case 0xd:
      piVar7 = (int *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      pcVar9 = (code *)piVar7[2];
      if (pcVar9 != (code *)0x0) {
        iVar8 = *piVar7;
        if (*(int *)(param_1 + 0x298) == iVar8) {
          *(code **)(param_1 + 0x29c) = pcVar9;
        }
        else {
          (*pcVar9)(iVar8,0xffffffff);
        }
      }
      param_2[2] = param_2[2] + 4;
      break;
    case 0xf:
      if (param_3 == pbVar12) {
        return;
      }
      param_2[2] = (int)(pbVar12 + (uint)*(ushort *)(pbVar12 + 2) * 4 + 0xc);
      break;
    case 0x10:
      if (param_3 == pbVar12) {
        return;
      }
      param_2[2] = (int)(pbVar12 + 0x10);
    }
    if ((bVar1 & 0x80) != 0) {
      param_2[2] = 0;
    }
  } while( true );
}
