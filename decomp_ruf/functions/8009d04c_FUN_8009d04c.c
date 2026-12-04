// ===== 8009d04c FUN_8009d04c =====

void FUN_8009d04c(int param_1,int param_2,int param_3,uint *param_4,byte *param_5)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  byte *local_48 [2];
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  
  bVar1 = false;
  iVar6 = 0;
  bVar2 = false;
  local_38[0] = 0;
  local_34 = 0;
  local_48[0] = param_5;
  do {
    uVar3 = FUN_8009cde4(param_1,local_40,(int *)local_48,param_3);
    if ((char)uVar3 == '\0') {
      if (*local_48[0] == 0) {
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        *param_4 = local_34;
        return;
      }
      switch(*local_48[0]) {
      case 0x80:
        local_48[0] = local_48[0] + 1;
        break;
      case 0x81:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        local_34 = -local_34;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x82:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        local_34 = (uint)(local_34 == 0);
        local_48[0] = local_48[0] + 1;
        break;
      case 0x83:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        iVar6 = iVar6 + -1;
        local_34 = local_34 * local_3c;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x84:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        if (local_34 == 0) {
          if ((int)local_3c < 1) {
            if (local_3c == 0) {
              local_34 = 0;
            }
            else {
              local_34 = 0x80000000;
            }
          }
          else {
            local_34 = 0x7fffffff;
          }
        }
        else {
          local_34 = (int)local_3c / (int)local_34;
        }
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x85:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        if (local_34 == 0) {
          local_34 = 0;
        }
        else {
          local_34 = local_3c - ((int)local_3c / (int)local_34) * local_34;
        }
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x86:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        local_34 = local_34 + local_3c;
        break;
      case 0x87:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        local_34 = local_3c - local_34;
        break;
      case 0x88:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        local_34 = (uint)((int)local_3c < (int)local_34);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x89:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        local_34 = (uint)((int)local_34 < (int)local_3c);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x8a:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        local_34 = (uint)((int)local_3c <= (int)local_34);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x8b:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        local_34 = (uint)((int)local_34 <= (int)local_3c);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x8c:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        local_34 = (uint)(local_3c == local_34);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x8d:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        local_34 = (uint)(local_3c != local_34);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x8e:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        if ((local_3c == 0) || (local_34 == 0)) {
          local_34 = 0;
        }
        else {
          local_34 = 1;
        }
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x8f:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        if ((local_3c == 0) && (local_34 == 0)) {
          local_34 = 0;
        }
        else {
          local_34 = 1;
        }
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x90:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009ccac(param_1,(undefined1 *)(param_2 + (iVar6 + -1) * 8),local_38,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      case 0x91:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        puVar5 = (undefined1 *)(param_2 + (iVar6 + -1) * 8);
        FUN_8009cab0(param_1,local_40,puVar5,param_3);
        local_3c = local_3c * local_34;
        FUN_8009ccac(param_1,puVar5,local_40,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      case 0x92:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        puVar5 = (undefined1 *)(param_2 + (iVar6 + -1) * 8);
        FUN_8009cab0(param_1,local_40,puVar5,param_3);
        if (local_34 == 0) {
          if ((int)local_3c < 1) {
            if (local_3c == 0) {
              local_3c = 0;
            }
            else {
              local_3c = 0x80000000;
            }
          }
          else {
            local_3c = 0x7fffffff;
          }
        }
        else {
          local_3c = (int)local_3c / (int)local_34;
        }
        FUN_8009ccac(param_1,puVar5,local_40,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      case 0x93:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        puVar5 = (undefined1 *)(param_2 + (iVar6 + -1) * 8);
        FUN_8009cab0(param_1,local_40,puVar5,param_3);
        if (local_34 == 0) {
          local_3c = 0;
        }
        else {
          local_3c = local_3c - ((int)local_3c / (int)local_34) * local_34;
        }
        FUN_8009ccac(param_1,puVar5,local_40,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      case 0x94:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        puVar5 = (undefined1 *)(param_2 + (iVar6 + -1) * 8);
        FUN_8009cab0(param_1,local_40,puVar5,param_3);
        local_3c = local_3c + local_34;
        FUN_8009ccac(param_1,puVar5,local_40,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      case 0x95:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        puVar5 = (undefined1 *)(param_2 + (iVar6 + -1) * 8);
        FUN_8009cab0(param_1,local_40,puVar5,param_3);
        local_3c = local_3c - local_34;
        FUN_8009ccac(param_1,puVar5,local_40,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      case 0x96:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        puVar5 = (undefined1 *)(param_2 + (iVar6 + -1) * 8);
        FUN_8009cab0(param_1,local_40,puVar5,param_3);
        if ((local_3c == 0) || (local_34 == 0)) {
          local_3c = 0;
        }
        else {
          local_3c = 1;
        }
        FUN_8009ccac(param_1,puVar5,local_40,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      case 0x97:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        puVar5 = (undefined1 *)(param_2 + (iVar6 + -1) * 8);
        FUN_8009cab0(param_1,local_40,puVar5,param_3);
        if ((local_3c == 0) && (local_34 == 0)) {
          local_3c = 0;
        }
        else {
          local_3c = 1;
        }
        FUN_8009ccac(param_1,puVar5,local_40,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      default:
        bVar2 = true;
      }
    }
    else {
      if (bVar1) {
        iVar4 = iVar6 * 8;
        iVar6 = iVar6 + 1;
        puVar5 = (undefined1 *)(iVar4 + param_2);
        *puVar5 = local_38[0];
        *(uint *)(puVar5 + 4) = local_34;
      }
      bVar1 = true;
      local_38[0] = local_40[0];
      local_34 = local_3c;
    }
  } while (!bVar2);
  return;
}
