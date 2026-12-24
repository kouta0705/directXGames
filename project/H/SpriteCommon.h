#pragma once
#include <d3d12.h>
#include <wrl.h>

class DirectXCommon;

// スプライト共通部
class SpriteCommon
{
public:
    // 初期化
    void Initialize(DirectXCommon* dxCommon);

    // 共通描画設定 (全スプライトの描画前に1回呼ぶ)
    void SetCommonDrawSettings();

    DirectXCommon* GetDxCommon() const { return dxCommon_; }

private:
    // ルートシグネチャの作成
    void CreateRootSignature();
    // グラフィックスパイプラインの生成
    void CreateGraphicsPipeline();

private:
    // 借り物なのでnew, deleteしない
    DirectXCommon* dxCommon_ = nullptr;

    Microsoft::WRL::ComPtr<ID3D12RootSignature> rootSignature_;
    Microsoft::WRL::ComPtr<ID3D12PipelineState> graphicsPipelineState_;
};
